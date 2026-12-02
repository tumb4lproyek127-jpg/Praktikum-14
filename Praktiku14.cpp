#include <iostream>
#include <vector>
#include <set>

using namespace std;

// Deklarasi Variable
bool repeat = 1;
string IdSementara;
int angkaSet;

// Deklarasi Array 
vector<string> perpustakaan = {
    "ID",
    "JUDUL",
    "PENGARANG", 
    "PENERBIT", 
};
set<string> idBuku = {"01", "02", "03", "04", "05", "06", "07", "08"};
vector<int> tersedia = {1, 1, 1, 1, 1, 0, 0, 0};
set<string> bukuDipinjam = {};

void tampilan(char input) {
    //Input T menampilkan table
    if (input == 'T') {
           cout << '\n';
        for (int i = 0; i < perpustakaan.size(); i++) {
            cout << perpustakaan[i] << " | ";
            if (perpustakaan[i] == perpustakaan.back())
            {
                cout << "TERSEDIA" << '\n' << "--------------------------------------------" << '\n';
            }
        }
        for (int j = 0; j < idBuku.size(); j++ ) {
            cout << "0" << j << " | judul" << j << "  | pengarang" << j
            << " | penerbit" << j << " | " << tersedia[j] << endl;
        }
        
    }
    //Input S menampilkan buku dipinjam
    else if (input == 'S') {
        cout << "Nomor siswa 007 sedang meminjam buku ";
        for (auto l = bukuDipinjam.begin(); l != bukuDipinjam.end(); ++l) {
            cout << *l << ", ";
        }
    }
    //Input P meminjam buku
    else if (input == 'P') {
        if (bukuDipinjam.size() == 2) {
            cout << "Anda sudah meminjam 2 buku, tidak bisa meminjam lagi";
        }
        else {
            cout << "Tulis ID buku yang akan dipinjam: ";
            cin >> IdSementara;
            int indexs = stoi(IdSementara);
            
            for (auto l = idBuku.begin(); l != idBuku.end(); ++l) {
              if (*l == IdSementara) {
                if (tersedia[indexs] == true) {
                   bukuDipinjam.insert(IdSementara);
                   cout << "Berhasil Meminjam Buku" << endl;
                }
                 else {
                cout << "Mohon maaf buku " << IdSementara << " tidak ada didalam daftar" << endl;
            }
            }
            }
            
        }
    }
    // Input K mengembalikan buku
    else if (input == 'K') {
            cout << "Tulis ID buku yang akan dikembalikan: ";
            cin >> IdSementara;
            int indexs = stoi(IdSementara);
            
            for (auto l = idBuku.begin(); l != idBuku.end(); ++l) { 
             if (*l == IdSementara) {
                 for (auto it = bukuDipinjam.begin(); it != bukuDipinjam.end(); ++it) {   
                    if (*it == IdSementara) {
                    cout << "Berhasil Megembalikan Buku" << endl;
                    break;
                    }
                 }
            }
            else {
                cout << "Mohon maaf buku " << IdSementara << " tidak ada didalam daftar" << endl;
            }
            }
    }
    //Input L menghentikan program
    else if (input == 'L') {
        repeat == 0;
        cout << "Program ditutup" << endl << endl << "Terima kasih";
    }
    //Input Invalid
    else {
       cout << "Input tidak ada di pilihan menu" << endl;
    } 
}

int main() {
    char input;
    while (repeat == 1)
    // Deklarasi String
    {
        if (repeat == false) break;
        cout << '\n' << "Pilihan Menu" << endl
             << "   1. Lihat tabel ('T')" << endl
             << "   2. Lihat pinjaman saya ('S')" << endl
             << "   3. Pinjam buku ('P')" << endl
             << "   4. Kembalikan buku ('K')" << endl
             << "   5. Keluar ('L')" << endl
             << "Your Input: ";
        cin >> input;
        tampilan(input);
    }

    return 0;
}
