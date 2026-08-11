# Sistem Penggajian Dapoer Rasa

Program C++ sederhana berbasis console untuk menghitung gaji pegawai,
dibuat untuk **Coding Class, Coding Fest 2025** (Code Unity, BEM Fasilkom
Universitas Esa Unggul).

## Fitur

- Input data pegawai (nama, gaji pokok, hari kerja, jumlah izin)
- Perhitungan otomatis:
  - **Bonus** 10% dari gaji pokok jika hari kerja ≥ 28 hari
  - **Potongan** dihitung dari kelebihan izin (lebih dari 3 hari)
  - **Komisi** berdasarkan proporsi hari kerja terhadap gaji pokok
  - **Total gaji akhir** (gaji pokok + bonus + komisi − potongan)
- Menampilkan laporan gaji seluruh pegawai ke layar
- Menyimpan laporan ke file `Laporan_Gaji.txt`

## Cara Menjalankan

Kompilasi dengan g++ (atau compiler C++ lain):

```bash
g++ main.cpp -o penggajian
./penggajian
```

Lalu ikuti instruksi di layar untuk memasukkan data tiap pegawai.

## Struktur Data

Program menggunakan `struct Pegawai` untuk menyimpan data dan hasil
perhitungan tiap pegawai, dengan fungsi `hitungGaji()` terpisah untuk
logika perhitungan.

## Catatan

File hasil laporan (`.txt`) adalah output program, bukan bagian dari kode
sumber, jadi tidak disertakan di repo ini. File `.exe` hasil kompilasi juga
tidak disertakan, silakan kompilasi sendiri sesuai OS masing-masing.

## Author

Bimo Rajendra Fassah, Informatics Engineering, Universitas Esa Unggul
