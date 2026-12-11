#include <iostream>
#include <string>
#include <ctime>
using namespace std;

int main() {

    string Makanan[3] = {"Soto", "Bakso", "Pempek"};
    int HargaMakanan[3] = {15000, 10000, 8000};
    int JumlahMakanan[3] = {0, 0, 0};

    string Minuman[3] = {
        "Es Teh", "Es Jeruk", "Vanilla Latte"
    };
    int HargaMinuman[3] = {3500, 5000, 10000};
    int JumlahMinuman[3] = {0, 0, 0};

    string namaPembeli;
    int total = 0, diskon = 0, bayar = 0;
    int pilihan, jumlah;
    char tambah;

    // TANGGAL OTOMATIS
    time_t sekarang = time(0);
    tm *waktu = localtime(&sekarang);

    string hari[7] = {
        "Minggu", "Senin", "Selasa", "Rabu",
        "Kamis", "Jumat", "Sabtu"
    };

    string bulan[12] = {
        "Januari", "Februari", "Maret", "April",
        "Mei", "Juni", "Juli", "Agustus",
        "September", "Oktober", "November", "Desember"
    };

    cout << "==============================" << endl;
    cout << "   MENU MAKANAN DAN MINUMAN" << endl;
    cout << "==============================" << endl;

    cout << "Nama Pembeli: ";
    getline(cin, namaPembeli);

    cout << "Tanggal: "
         << hari[waktu->tm_wday] << ", "
         << waktu->tm_mday << " "
         << bulan[waktu->tm_mon] << " "
         << waktu->tm_year + 1900 << endl;

    // MENU MAKANAN
    cout << "===== MENU MAKANAN =====" << endl;

    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << Makanan[i]
             << " - Rp" << HargaMakanan[i] << endl;
    }

    cout << "\nMasukkan jumlah setiap makanan." << endl;
    cout << "(Masukkan 0 jika tidak ingin membeli)" << endl;

    for (int i = 0; i < 3; i++) {
        cout << Makanan[i] << ": ";
        cin >> JumlahMakanan[i];
    }

    // MENU MINUMAN
    cout << "===== MENU MINUMAN =====" << endl;

    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << Minuman[i]
             << " - Rp" << HargaMinuman[i] << endl;
    }

    cout << "Masukkan jumlah setiap minuman." << endl;
    cout << "(Masukkan 0 jika tidak ingin membeli)" << endl;

    for (int i = 0; i < 3; i++) {
        cout << Minuman[i] << ": ";
        cin >> JumlahMinuman[i];
    }

    // HITUNG TOTAL AWAL
    for (int i = 0; i < 3; i++) {
        total += HargaMakanan[i] * JumlahMakanan[i];
        total += HargaMinuman[i] * JumlahMinuman[i];
    }

    // TAWARAN TAMBAHAN PESANAN
    cout << "==============================" << endl;
    cout << "       PENAWARAN DISKON" << endl;
    cout << "==============================" << endl;

    while (total <= 100000) {

        cout << "Total belanja Anda: Rp" << total << endl;
        cout << "Belanja lebih dari Rp100000" << endl;
        cout << "untuk mendapatkan diskon 10%!" << endl;

        cout << "Tambahkan pesanan? (Y/T): ";
        cin >> tambah;

        if (tambah == 'Y' || tambah == 'y') {

            cout << "1. Tambah Makanan" << endl;
            cout << "2. Tambah Minuman" << endl;
            cout << "Pilih kategori: ";
            cin >> pilihan;

            if (pilihan == 1) {

                cout << "\n===== MENU MAKANAN =====" << endl;

                for (int i = 0; i < 3; i++) {
                    cout << i + 1 << ". " << Makanan[i]
                         << " - Rp" << HargaMakanan[i] << endl;
                }

                cout << "Pilih makanan (1-3): ";
                cin >> pilihan;

                if (pilihan >= 1 && pilihan <= 3) {
                    cout << "Jumlah tambahan: ";
                    cin >> jumlah;

                    if (jumlah > 0) {
                        JumlahMakanan[pilihan - 1] += jumlah;

                        total += HargaMakanan[pilihan - 1]
                                 * jumlah;
                    }
                } else {
                    cout << "Pilihan tidak valid!" << endl;
                }

            } else if (pilihan == 2) {

                cout << "===== MENU MINUMAN =====" << endl;

                for (int i = 0; i < 3; i++) {
                    cout << i + 1 << ". " << Minuman[i]
                         << " - Rp" << HargaMinuman[i] << endl;
                }

                cout << "Pilih minuman (1-3): ";
                cin >> pilihan;

                if (pilihan >= 1 && pilihan <= 3) {
                    cout << "Jumlah tambahan: ";
                    cin >> jumlah;

                    if (jumlah > 0) {
                        JumlahMinuman[pilihan - 1] += jumlah;

                        total += HargaMinuman[pilihan - 1]
                                 * jumlah;
                    }
                } else {
                    cout << "Pilihan tidak valid!" << endl;
                }

            } else {
                cout << "Kategori tidak valid!" << endl;
            }

        } else {
            break;
        }
    }

    // HITUNG DISKON
    if (total > 100000) {
        diskon = total * 10 / 100;
    }

    bayar = total - diskon;

    // STRUK PEMBELIAN
    cout << "==============================" << endl;
    cout << "       STRUK PEMBELIAN" << endl;
    cout << "==============================" << endl;

    cout << "Nama Pembeli : " << namaPembeli << endl;

    cout << "Tanggal      : "
         << hari[waktu->tm_wday] << ", "
         << waktu->tm_mday << " "
         << bulan[waktu->tm_mon] << " "
         << waktu->tm_year + 1900 << endl;

    cout << "------------------------------" << endl;
    cout << "       RINCIAN MAKANAN" << endl;
    cout << "------------------------------" << endl;

    for (int i = 0; i < 3; i++) {
        if (JumlahMakanan[i] > 0) {
            cout << Makanan[i] << " x "
                 << JumlahMakanan[i]
                 << " = Rp"
                 << HargaMakanan[i] * JumlahMakanan[i]
                 << endl;
        }
    }

    cout << "------------------------------" << endl;
    cout << "       RINCIAN MINUMAN" << endl;
    cout << "------------------------------" << endl;

    for (int i = 0; i < 3; i++) {
        if (JumlahMinuman[i] > 0) {
            cout << Minuman[i] << " x "
                 << JumlahMinuman[i]
                 << " = Rp"
                 << HargaMinuman[i] * JumlahMinuman[i]
                 << endl;
        }
    }

    cout << "------------------------------" << endl;
    cout << "Total Harga       : Rp" << total << endl;
    cout << "Diskon 10%        : Rp" << diskon << endl;
    cout << "Total Pembayaran  : Rp" << bayar << endl;

    cout << "==============================" << endl;
    cout << "TERIMA KASIH TELAH MEMESAN!" << endl;
    cout << "==============================" << endl;

    cout << "Tekan ENTER untuk keluar...";
    cin.ignore();
    cin.get();

    return 0;
}
