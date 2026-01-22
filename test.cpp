#include <iostream>
using namespace std;

int main() {
    int pilihan, jenis;
    int motor = 0, mobil = 0;
    const int maxParkir = 50;

    do {
        cout << "\n=== SISTEM MANAJEMEN PARKIR ===\n";
        cout << "1. Kendaraan Masuk\n";
        cout << "2. Kendaraan Keluar\n";
        cout << "3. Lihat Data Parkir\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "1. Motor\n2. Mobil\nPilih jenis: ";
            cin >> jenis;

            if (motor + mobil >= maxParkir) {
                cout << "Parkiran penuh!\n";
            } else {
                if (jenis == 1) {
                    motor++;
                    cout << "Motor masuk.\n";
                } else if (jenis == 2) {
                    mobil++;
                    cout << "Mobil masuk.\n";
                } else {
                    cout << "Jenis tidak valid.\n";
                }
            }
        }

        else if (pilihan == 2) {
            cout << "1. Motor\n2. Mobil\nPilih jenis: ";
            cin >> jenis;

            if (jenis == 1 && motor > 0) {
                motor--;
                cout << "Motor keluar.\n";
            } 
            else if (jenis == 2 && mobil > 0) {
                mobil--;
                cout << "Mobil keluar.\n";
            } 
            else {
                cout << "Data kendaraan tidak valid.\n";
            }
        }

        else if (pilihan == 3) {
            cout << "\n--- DATA PARKIR ---\n";
            cout << "Motor : " << motor << endl;
            cout << "Mobil : " << mobil << endl;
            cout << "Total : " << motor + mobil << endl;
        }

        else if (pilihan == 4) {
            cout << "Terima kasih.\n";
        }

        else {
            cout << "Menu tidak valid.\n";
        }

    } while (pilihan != 4);

    return 0;
}