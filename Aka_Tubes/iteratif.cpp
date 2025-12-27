#include <iostream>
#include <chrono> // Library untuk mengukur waktu

using namespace std;
using namespace std::chrono;

// Fungsi Iteratif untuk Fibonacci
// Kompleksitas Waktu: O(n) - Sangat cepat dan efisien
long long fibonacciIterative(int n) {
    if (n <= 1)
        return n;
    
    long long a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n;
    cout << "=== PROGRAM FIBONACCI ITERATIF ===" << endl;
    cout << "Masukkan nilai N (Bisa input besar, misal 50 atau 90): ";
    cin >> n;

    // Memulai pengukuran waktu
    auto start = high_resolution_clock::now();

    // Menjalankan algoritma
    long long result = fibonacciIterative(n);

    // Menghentikan pengukuran waktu
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(stop - start);

    cout << "Fibonacci ke-" << n << " adalah: " << result << endl;

    // Menampilkan running time sesuai kebutuhan analisis tugas besar 
    cout << "Waktu eksekusi: " << duration.count() << " mikrotik (microseconds)" << endl;
    cout << "Waktu eksekusi: " << duration.count() / 1000.0 << " milidetik (milliseconds)" << endl;

    return 0;
}