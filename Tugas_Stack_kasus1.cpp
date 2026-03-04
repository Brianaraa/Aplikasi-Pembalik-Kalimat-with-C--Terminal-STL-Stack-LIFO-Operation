#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string kalimat, kalimatTerbalik = "";
    stack<char> s;

    // Membaca kalimat dari pengguna
    cout << "Masukkan kalimat: ";
    getline(cin, kalimat);

    // Memasukkan setiap karakter ke dalam stack
    for (char c : kalimat) {
        s.push(c);
    }

    // Mengambil kembali karakter dari stack untuk membalik urutan
    while (!s.empty()) {
        kalimatTerbalik += s.top(); // Ambil karakter teratas
        s.pop(); // Hapus karakter teratas
    }

    // Cetak kalimat yang sudah dibalik
    cout << "Kalimat terbalik: " << kalimatTerbalik << endl;

    return 0;
}
