#include <iostream>
using namespace std;

int main() {
// --- VARIABEL ---
    string nama;
    int jumlahNilai;
    double total = 0, rata;

    cout << "=== Program Nilai Mahasiswa ===\n";

    // Input nama mahasiswa
    cout << "Masukkan nama mahasiswa: ";
    getline(cin, nama);

    // Input jumlah nilai
    cout << "Masukkan jumlah nilai yang ingin dihitung: ";
    cin >> jumlahNilai;

    // --- PERULANGAN ---
    for (int i = 1; i <= jumlahNilai; i++) {
        double nilai;
        cout << "Masukkan nilai ke-" << i << ": ";
        cin >> nilai;
        total += nilai;
    }

    // Hitung rata-rata
    rata = total / jumlahNilai;

    // --- PERCABANGAN ---
    cout << "\n=== Hasil ===\n";
    cout << "Nama: " << nama << endl;
    cout << "Rata-rata nilai: " << rata << endl;

    if (rata >= 75) {
        cout << "Status: LULUS 🎉" << endl;
    } else if (rata >= 60) {
        cout << "Status: REMEDIAL ⚠️" << endl;
    } else {
        cout << "Status: TIDAK LULUS ❌" << endl;
    }

    cout << "\nTerima kasih telah menggunakan program ini!\n";





    return 0; 
}