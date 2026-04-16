#include <iostream>
using namespace std;

int main()
{
    int harga, uang_muka, dp_minimal, persentase_dp, admin, tenor, pokok_pinjaman, total_bunga, total_pinjaman, angsuran;
    char ulang;
    string kategori;
    float bunga;
    cout << "============================================"<< endl;
    cout << "\tSELAMAT DATANG DI PAK BILLI" << endl;
    cout << "\t    SIMULATOR KREDIT HP" << endl;
    cout << "============================================"<< endl;

    cout << "Masukkan Harga HP: "; cin >> harga;
    if (harga < 1000000) {
        cout << "Minimal Harga Adalah 1000000" << endl;
        return 0;
    }
    dp_minimal = 0.25*harga;
    cout << "Masukkan Uang Muka: "; cin >> uang_muka;
    if (uang_muka < dp_minimal ) {
        cout << "Maaf Dp Minimal Adalah Rp" << dp_minimal << " Pengajuan Kredit Ditolak" << endl;
        return 0;
    }

    persentase_dp = int((uang_muka*100)/harga);
    switch  (persentase_dp){
        case 25 ... 40:
            kategori = "DP 25% - 40%";
            bunga = 2.5;
            admin = 50000;
            break;
        case 41 ... 60:
            kategori = "DP 41% - 60%";
            bunga = 1.5;
            admin = 0;
            break;
        case 61 ... 99:
            kategori = "DP 61'%' - 99%";
            bunga = 0.5;
            admin = 0;
            break;
        case 100 :
            kategori = "DP 25'%' - 40%";
            bunga = 0;
            admin = 0;
            break;
        default :
            cout <<"Tidak Valid";
            break;
    }

    cout << "\n--- ANALISIS KREDIT ANDA ---" << endl;
    cout << "Harga Barang\t: Rp " << harga << endl;
    cout << "Uang Muka (DP)\t: Rp " << uang_muka << endl;
    cout << "Kategori DP\t: " << kategori << endl;
    cout << "Suku Bunga\t: " << bunga << "% per bulan" << endl;
    cout << "Biaya Admin\t: Rp " << admin << endl << endl;

    do {
        cout << "Masukkan Lama Angsuran (Bulan, Kelipatan 3): "; cin >> tenor;
        cout << endl;
        if (tenor%3 != 0){
            cout << "Input Tidak Valid! Tenor Harus Kelipatan 3.\n";
        }
    } while (tenor%3 != 0);

    pokok_pinjaman = (harga-uang_muka) + admin;
    total_bunga = pokok_pinjaman*(bunga/100)*tenor;
    total_pinjaman = pokok_pinjaman + total_bunga;
    angsuran = total_pinjaman / tenor;

    cout << "--- RINCIAN ANGSURAN ---" << endl;
    cout << "Pokok Pinjaman\t: Rp" << pokok_pinjaman << endl;
    cout << "Total Bunga\t: Rp" << total_bunga << endl;
    cout << "Total Pinjaman\t: Rp" << total_pinjaman << endl;
    cout << "Angsuran/bulan\t: Rp" << angsuran << "(selama " << tenor << " bulan)" << endl;

    cout << "\n============================================"<< endl;
    cout << "\tTerima Kasih Telah Berbelanja!"<<endl;
    cout << "============================================"<< endl;
}