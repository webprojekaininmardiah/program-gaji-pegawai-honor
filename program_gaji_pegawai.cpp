#include <iostream>
#include <iomanip>
using namespace std;

struct DataStaff {
    string nama;
    int jam;
    int honor;
    int lembur;
    int total;
};

class HitungHonor {
public:
    int honorHarian() {
        return 25000;
    }

    int honorLembur(int jam) {
        if (jam > 8) {
            return (jam - 8) * 1500;
        } else {
            return 0;
        }
    }
};

int main() {
    int pilihan;
    int jumlah;
    DataStaff *staff = NULL;
    HitungHonor hitung;

    do {
        cout << "\nMENU PROGRAM\n";
        cout << "1. Input Data\n";
        cout << "2. Tampilkan Gaji\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        while (pilihan < 1 || pilihan > 3) {
            cout << "Menu salah, pilih lagi: ";
            cin >> pilihan;
        }

        if (pilihan == 1) {
            cout << "\nJumlah pegawai: ";
            cin >> jumlah;

            staff = new DataStaff[jumlah];

            for (int i = 0; i < jumlah; i++) {
                cout << "\nPegawai ke-" << i + 1 << endl;
                cout << "Nama: ";
                cin >> staff[i].nama;

                while (true) {
                    cout << "Jam kerja: ";
                    cin >> staff[i].jam;
                    if (staff[i].jam >= 0) break;
                    cout << "Jam tidak boleh negatif!\n";
                }

                staff[i].honor = hitung.honorHarian();
                staff[i].lembur = hitung.honorLembur(staff[i].jam);
                staff[i].total = staff[i].honor + staff[i].lembur;
            }
        }

        else if (pilihan == 2) {
    int totalAll = 0;

    cout << "\nPT. Sejahtera\n";
    cout << "Tanggal : 30 Januari 2026\n";
    cout << "===============================================================\n";
    cout << left << setw(5) << "No"
         << setw(15) << "Nama"
         << setw(10) << "Honor"
         << setw(12) << "Jam Kerja"
         << setw(15) << "Honor Lembur"
         << setw(10) << "Total" << endl;
    cout << "===============================================================\n";

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(5) << i + 1
             << setw(15) << staff[i].nama
             << setw(10) << staff[i].honor
             << setw(12) << staff[i].jam
             << setw(15) << staff[i].lembur
             << setw(10) << staff[i].total << endl;

        totalAll += staff[i].total;
    }

    cout << "===============================================================\n";
    cout << "Total Honor Pegawai Sebesar : Rp " << totalAll << endl;
}

    } while (pilihan != 3);

    delete[] staff;
    return 0;
}
