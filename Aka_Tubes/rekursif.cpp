#include <iostream>
#include <chrono> // Library untuk mengukur waktu

using namespace std;
using namespace std::chrono;

// Fungsi Rekursif untuk Fibonacci
// Kompleksitas Waktu: O(2^n) - Sangat lambat untuk N besar
long long fibonacciRecursive(int n) {
    if (n <= 1)
        return n;
    return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
}

int main() {
    int n;
    cout << "=== PROGRAM FIBONACCI REKURSIF ===" << endl;
    cout << "Masukkan nilai N (Saran: < 45 agar tidak terlalu lama): ";
    cin >> n;

    // Memulai pengukuran waktu
    auto start = high_resolution_clock::now();

    // Menjalankan algoritma
    long long result = fibonacciRecursive(n);

    // Menghentikan pengukuran waktu
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(stop - start);

    cout << "Fibonacci ke-" << n << " adalah: " << result << endl;
    
    // Menampilkan running time sesuai kebutuhan analisis tugas besar 
    cout << "Waktu eksekusi: " << duration.count() << " mikrotik (microseconds)" << endl;
    cout << "Waktu eksekusi: " << duration.count() / 1000.0 << " milidetik (milliseconds)" << endl;

    return 0;
}