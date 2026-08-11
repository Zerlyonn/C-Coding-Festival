#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Pegawai {
    string nama;
    long long gajiPokok;
    int hariKerja;
    int izin;
    long long bonus;
    long long potongan;
    long long komisi;
    long long totalGaji;
};

void hitungGaji(Pegawai &p) {
    // Bonus 10% jika hari kerja >= 28
    if (p.hariKerja >= 28)
        p.bonus = 0.1 * p.gajiPokok;
    else
        p.bonus = 0;

    // Potongan jika izin > 3
    if (p.izin > 3)
        p.potongan = (p.izin - 3) * (p.gajiPokok / 30);
    else
        p.potongan = 0;

    // Komisi
    p.komisi = (p.hariKerja / 30.0) * (p.gajiPokok * 0.4);

    // Total gaji
    p.totalGaji = p.gajiPokok + p.bonus + p.komisi - p.potongan;
}

int main() {
    int n;
    cout << "=== SISTEM PENGGAJIAN DAPOER RASA ===" << endl;
    cout << "Masukkan jumlah pegawai: ";
    cin >> n;
    cin.ignore();

    Pegawai pegawai[n];

    // Input data pegawai
    for (int i = 0; i < n; i++) {
        cout << "\nData Pegawai ke-" << i + 1 << endl;
        cout << "Nama Pegawai: ";
        getline(cin, pegawai[i].nama);
        cout << "Gaji Pokok: ";
        cin >> pegawai[i].gajiPokok;
        cout << "Jumlah Hari Kerja (max 30): ";
        cin >> pegawai[i].hariKerja;
        cout << "Jumlah Izin (hari tidak masuk): ";
        cin >> pegawai[i].izin;
        cin.ignore();

        // Hitung total gaji
        hitungGaji(pegawai[i]);
    }

    // Tampilkan dan simpan ke file
    ofstream file("Laporan_Gaji.txt");
    file << "=== LAPORAN GAJI PEGAWAI DAPOER RASA ===\n\n";

    cout << "\n=== HASIL PERHITUNGAN GAJI ===" << endl;
    for (int i = 0; i < n; i++) {
        cout << "\nNama Pegawai : " << pegawai[i].nama << endl;
        cout << "Gaji Pokok   : Rp " << pegawai[i].gajiPokok << endl;
        cout << "Bonus        : Rp " << pegawai[i].bonus << endl;
        cout << "Komisi       : Rp " << pegawai[i].komisi << endl;
        cout << "Potongan     : Rp " << pegawai[i].potongan << endl;
        cout << "Total Gaji   : Rp " << pegawai[i].totalGaji << endl;

        // Simpan ke file
        file << "Nama Pegawai : " << pegawai[i].nama << endl;
        file << "Gaji Pokok   : Rp " << pegawai[i].gajiPokok << endl;
        file << "Bonus        : Rp " << pegawai[i].bonus << endl;
        file << "Komisi       : Rp " << pegawai[i].komisi << endl;
        file << "Potongan     : Rp " << pegawai[i].potongan << endl;
        file << "Total Gaji   : Rp " << pegawai[i].totalGaji << endl;
        file << "------------------------------------\n";
    }

    file.close();
    cout << "\nLaporan gaji telah disimpan ke file 'Laporan_Gaji.txt'.\n";

    return 0;
}