#include <iostream>
#include <iomanip>
using namespace std;

int NIM = 123240123;
int PW = 123456710;

int main() {
    int usn, pw, maxlogin = 0;
    bool login = false;
    bool selesai = false;

    int jumlahEnergyDrink = 0;
    int jumlahPermen = 0;
    int jumlahGoldaCoffe = 0;
    int jumlahCitato = 0;
    int jumlahSilverQueen = 0;
    int jumlahSabun = 0;
    int jumlahIndomie = 0;

    int pilbarang, jumbel;
    char menu, inp2;


    cout << "========================================" << endl;
    cout << "    SELAMAT DATANG DI RESKUY STORE     " << endl;
    cout << "========================================" << endl;
    cout << endl;
    
    while (maxlogin < 3 && !login) {
        cout << "===  LOGIN SISTEM  ===" << endl;
        cout << "======================" << endl;
        cout << "Masukkan username: ";
            cin >> usn;
        cout << "Masukkan Password: ";
            cin >> pw;
        
        if (usn == NIM && pw == PW) {
            login = true;
            cout << endl;
            cout << "Login Berhasil!" << endl;
            system("pause");
        } else {
            maxlogin++;
            cout << endl;
            cout << "Username atau Password salah!" << endl;
            cout << "Kesempatan login tersisa: " << (3 - maxlogin) << endl;
            cout << endl;

            if (maxlogin >= 3) {
                cout << "Kesempatan login habis. Sistem keluar..." << endl;
                return 0;
            }
        }
    }
    
    do {
        system("clear");
        cout << "========================================" << endl;
        cout << "         RESKUY STORE - KASIR          " << endl;
        cout << "========================================" << endl;
        cout << endl;
        cout << "MENU UTAMA:" << endl;
        cout << "A. Input Pesanan" << endl;
        cout << "B. Pembayaran dan Nota" << endl;
        cout << "C. Keluar" << endl;
        cout << endl;
        cout << "Pilih menu: ";
            cin >> menu;

        bool inp = true;
        int uangBayar, kembalian;
        bool pembayaranBerhasil = false;
        bool adpes = false;
        int totalHarga = 0;
        int subtotal = 0;

            switch (menu) {
            case 'A':
                while (inp) {
                    system("clear");
                    cout << "========================================" << endl;
                    cout << "            INPUT PESANAN              " << endl;
                    cout << "========================================" << endl;
                    cout << endl;
                    cout << "Daftar Barang:" << endl;
                    cout << "---------------------------------------------" << endl;
                    cout << left << setw(5) << "No" 
                        << setw(20) << "Nama Barang" 
                        << right << setw(15) << "Harga" << endl;
                    cout << "---------------------------------------------" << endl;
                    cout << left << setw(5) << "1" 
                        << setw(20) << "Energy Drink" 
                        << right << setw(3) << "Rp" 
                        << setw(12) << "13.000,00" << endl;
                    cout << left << setw(5) << "2" 
                        << setw(20) << "Permen 1 pack" 
                        << right << setw(3) << "Rp" 
                        << setw(12) << "20.000,00" << endl;
                    cout << left << setw(5) << "3" 
                        << setw(20) << "Golda Coffe" 
                        << right << setw(3) << "Rp" 
                        << setw(12) << "5.000,00" << endl;
                    cout << left << setw(5) << "4" 
                        << setw(20) << "Citato" 
                        << right << setw(3) << "Rp" 
                        << setw(12) << "10.000,00" << endl;
                    cout << left << setw(5) << "5" 
                        << setw(20) << "Silver Queen" 
                        << right << setw(3) << "Rp" 
                        << setw(12) << "27.000,00" << endl;
                    cout << left << setw(5) << "6" 
                        << setw(20) << "Sabun" 
                        << right << setw(3) << "Rp" 
                        << setw(12) << "5.500,00" << endl;
                    cout << left << setw(5) << "7" 
                        << setw(20) << "Indomie" 
                        << right << setw(3) << "Rp" 
                        << setw(12) << "3.500,00" << endl;
                    cout << "---------------------------------------------" << endl;
                    cout << endl;
                    cout << "Pilih nomor barang: ";
                        cin >> pilbarang;
                    if (pilbarang >= 1 && pilbarang <= 7) {
                        switch (pilbarang) {
                            case 1:
                                cout << "Jumlah Energy Drink: ";
                                    cin >> jumbel;
                                jumlahEnergyDrink += jumbel;
                                break;
                            
                            case 2:
                                cout << "Jumlah Permen 1 Pack: ";
                                    cin >> jumbel;
                                jumlahPermen += jumbel;
                                break;
                            
                            case 3:
                                cout << "Jumlah Golda Coffe: ";
                                    cin >> jumbel;
                                jumlahGoldaCoffe += jumbel;
                                break;
                            
                            case 4:
                                cout << "Jumlah Citato: ";
                                    cin >> jumbel;
                                jumlahCitato += jumbel;
                                break;
                            
                            case 5:
                                cout << "Jumlah Silver Queen: ";
                                    cin >> jumbel;
                                jumlahSilverQueen += jumbel;
                                break;
                            
                            case 6:
                                cout << "Jumlah Sabun: ";
                                    cin >> jumbel;
                                jumlahSabun += jumbel;
                                break;
                            
                            case 7:
                                cout << "Jumlah Indomie: ";
                                    cin >> jumbel;
                                jumlahIndomie += jumbel;
                                break;
                        }
                        cout << endl;
                        cout << "Barang berhasil ditambahkan!" << endl;
                        cout << endl;
                        cout << "Input barang lain? (y/n): ";
                            cin >> inp2;
                        if (inp2 == 'n' || inp2 == 'N') {
                            inp = false;
                        }
                    } else {
                        cout << "Barang Tidak ada!" << endl;
                    }
                }
            break;
        
            case 'B':
                system("clear");
                cout << "========================================" << endl;
                cout << "        PEMBAYARAN DAN NOTA            " << endl;
                cout << "========================================" << endl;
                cout << endl;
                    if (jumlahEnergyDrink > 0 || jumlahPermen > 0 || jumlahGoldaCoffe > 0 || 
                        jumlahCitato > 0 || jumlahSilverQueen > 0 || jumlahSabun > 0 || jumlahIndomie > 0) {
                        adpes = true;
                    }
                    if (!adpes) {
                        cout << "Belum ada pesanan!" << endl;
                        system("pause");
                    }

                cout << "NOTA SEMENTARA:" << endl;
                cout << "-------------------------------------------------------------" << endl;
                cout << left << setw(20) << "Nama Barang" 
                    << right << setw(10) << "Jumlah" 
                    << setw(15) << "Harga" 
                    << setw(20) << "Subtotal" << endl;
                cout << "-------------------------------------------------------------" << endl;

                if (jumlahEnergyDrink > 0) {
                    subtotal = jumlahEnergyDrink * 13000;
                    totalHarga += subtotal;
                    cout << left << setw(20) << "Energy Drink"
                        << right << setw(10) << jumlahEnergyDrink
                        << setw(3) << "Rp" << setw(12) << "13.000,00"
                        << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
                }
                
                if (jumlahPermen > 0) {
                    subtotal = jumlahPermen * 20000;
                    totalHarga += subtotal;
                    cout << left << setw(20) << "Permen 1 pack"
                        << right << setw(10) << jumlahPermen
                        << setw(3) << "Rp" << setw(12) << "20.000,00"
                        << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
                }
                
                if (jumlahGoldaCoffe > 0) {
                    subtotal = jumlahGoldaCoffe * 5000;
                    totalHarga += subtotal;
                    cout << left << setw(20) << "Golda Coffe"
                        << right << setw(10) << jumlahGoldaCoffe
                        << setw(3) << "Rp" << setw(12) << "5.000,00"
                        << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
                }
                
                if (jumlahCitato > 0) {
                    subtotal = jumlahCitato * 10000;
                    totalHarga += subtotal;
                    cout << left << setw(20) << "Citato"
                        << right << setw(10) << jumlahCitato
                        << setw(3) << "Rp" << setw(12) << "10.000,00"
                        << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
                }
                
                if (jumlahSilverQueen > 0) {
                    subtotal = jumlahSilverQueen * 27000;
                    totalHarga += subtotal;
                    cout << left << setw(20) << "Silver Queen"
                        << right << setw(10) << jumlahSilverQueen
                        << setw(3) << "Rp" << setw(12) << "27.000,00"
                        << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
                }
                
                if (jumlahSabun > 0) {
                    subtotal = jumlahSabun * 5500;
                    totalHarga += subtotal;
                    cout << left << setw(20) << "Sabun"
                        << right << setw(10) << jumlahSabun
                        << setw(3) << "Rp" << setw(12) << "5.500,00"
                        << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
                }
                
                if (jumlahIndomie > 0) {
                    subtotal = jumlahIndomie * 3500;
                    totalHarga += subtotal;
                    cout << left << setw(20) << "Indomie"
                        << right << setw(10) << jumlahIndomie
                        << setw(3) << "Rp" << setw(12) << "3.500,00"
                        << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
                }
                
                cout << "-------------------------------------------------------------" << endl;
                cout << right << setw(48) << "TOTAL: Rp" 
                    << setw(17) << fixed << setprecision(2) << (double)totalHarga << endl;
                cout << "-------------------------------------------------------------" << endl;
                cout << endl;
            
            while (!pembayaranBerhasil) {
                cout << "Masukkan uang pembayaran: Rp ";
                cin >> uangBayar;
                
                if (uangBayar < totalHarga) {
                    cout << endl;
                    cout << "Uang kurang. Lakukan input ulang!" << endl;
                    cout << endl;
                } else {
                    pembayaranBerhasil = true;
                    kembalian = uangBayar - totalHarga;
                }
            }
            
            // Nota final
            cout << endl;
            cout << "========================================" << endl;
            cout << "          NOTA PEMBAYARAN              " << endl;
            cout << "========================================" << endl;
            cout << endl;
            cout << "-------------------------------------------------------------" << endl;
            cout << left << setw(20) << "Nama Barang" 
                << right << setw(10) << "Jumlah" 
                << setw(15) << "Harga" 
                << setw(20) << "Subtotal" << endl;
            cout << "-------------------------------------------------------------" << endl;
            
            if (jumlahEnergyDrink > 0) {
                subtotal = jumlahEnergyDrink * 13000;
                cout << left << setw(20) << "Energy Drink"
                    << right << setw(10) << jumlahEnergyDrink
                    << setw(3) << "Rp" << setw(12) << "13.000,00"
                    << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
            }
            
            if (jumlahPermen > 0) {
                subtotal = jumlahPermen * 20000;
                cout << left << setw(20) << "Permen 1 pack"
                    << right << setw(10) << jumlahPermen
                    << setw(3) << "Rp" << setw(12) << "20.000,00"
                    << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
            }
            
            if (jumlahGoldaCoffe > 0) {
                subtotal = jumlahGoldaCoffe * 5000;
                cout << left << setw(20) << "Golda Coffe"
                    << right << setw(10) << jumlahGoldaCoffe
                    << setw(3) << "Rp" << setw(12) << "5.000,00"
                    << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
            }
            
            if (jumlahCitato > 0) {
                subtotal = jumlahCitato * 10000;
                cout << left << setw(20) << "Citato"
                    << right << setw(10) << jumlahCitato
                    << setw(3) << "Rp" << setw(12) << "10.000,00"
                    << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
            }
            
            if (jumlahSilverQueen > 0) {
                subtotal = jumlahSilverQueen * 27000;
                cout << left << setw(20) << "Silver Queen"
                    << right << setw(10) << jumlahSilverQueen
                    << setw(3) << "Rp" << setw(12) << "27.000,00"
                    << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
            }
            
            if (jumlahSabun > 0) {
                subtotal = jumlahSabun * 5500;
                cout << left << setw(20) << "Sabun"
                    << right << setw(10) << jumlahSabun
                    << setw(3) << "Rp" << setw(12) << "5.500,00"
                    << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
            }
            
            if (jumlahIndomie > 0) {
                subtotal = jumlahIndomie * 3500;
                cout << left << setw(20) << "Indomie"
                    << right << setw(10) << jumlahIndomie
                    << setw(3) << "Rp" << setw(12) << "3.500,00"
                    << setw(3) << "Rp" << setw(17) << fixed << setprecision(2) << (double)subtotal << endl;
            }
            
            cout << "-------------------------------------------------------------" << endl;
            cout << right << setw(48) << "TOTAL: Rp" 
                << setw(17) << fixed << setprecision(2) << (double)totalHarga << endl;
            cout << right << setw(48) << "BAYAR: Rp" 
                << setw(17) << fixed << setprecision(2) << (double)uangBayar << endl;
            cout << right << setw(48) << "KEMBALIAN: Rp" 
                << setw(17) << fixed << setprecision(2) << (double)kembalian << endl;
            cout << "-------------------------------------------------------------" << endl;
            cout << endl;
            cout << "    Terima kasih telah berbelanja di ReSkuy Store!" << endl;
            cout << "========================================" << endl;
            cout << endl;
            
            jumlahEnergyDrink = 0;
            jumlahPermen = 0;
            jumlahGoldaCoffe = 0;
            jumlahCitato = 0;
            jumlahSilverQueen = 0;
            jumlahSabun = 0;
            jumlahIndomie = 0;
            
            system("pause");
                break;
            
            case 'C':
                cout << "===   Terimakasih   ===";
                selesai = true;
                exit(0);
                break;
            
            default:
                cout << "Pilihan tidak ada! Ulang!" << endl;
                break;
        }
    } while (!selesai);
    
}