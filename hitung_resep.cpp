#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <cstdlib>

using namespace std;

struct Bahan {
    string nama;
    double jumlah;
    string satuan;
};

struct Resep {
    string nama;
    vector<Bahan> bahan;
};

// Clear screen
void clearScreen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

// ================== DATA RESEP ==================

vector<Resep> initStandar() {
    vector<Resep> d;
    
    d.push_back({"Base Teh", {{"Bubuk Teh Naga", 2, "pack"}, {"Bubuk Teh Gopek", 1, "pack"}, {"Air", 3000, "gr"}}});
    d.push_back({"Base Thai Tea", {{"Bubuk Thai Tea", 150, "gr"}, {"Air Panas", 2000, "gr"}, {"Creamer Bubuk", 80, "gr"}}});
    d.push_back({"Biang Milo", {{"Bubuk Milo", 1200, "gr"}, {"Air Panas", 2000, "gr"}, {"Air Dingin", 520, "gr"}, {"Simple Syrup", 260, "gr"}}});
    d.push_back({"Biang Green Thai Tea", {{"Bubuk Green Thai Tea", 150, "gr"}, {"Air Panas", 2000, "gr"}, {"Creamer Bubuk", 220, "gr"}, {"SKM", 660, "gr"}, {"Susu Evaporasi", 660, "gr"}, {"Simple Syrup", 560, "gr"}, {"Air Dingin", 480, "gr"}}});
    d.push_back({"Biang Lemon Tea", {{"Bubuk Lemon Tea", 600, "gr"}, {"Air Panas", 2000, "gr"}, {"Air Dingin", 1400, "ml"}}});
    d.push_back({"Biang Orange", {{"Bubuk Orange", 380, "gr"}, {"Air Panas", 2000, "gr"}, {"Air Suhu Dingin", 1620, "gr"}}});
    
    return d;
}
// ================== FUNGSI BANTU ==================

void judul(string s) {
    cout << "\n=============================================" << endl;
    cout << "       " << s << endl;
    cout << "=============================================" << endl;
}

void tampilkanResep(const Resep& r, double kali) {
    cout << "\n--- Hasil Perhitungan ---" << endl;
    cout << r.nama << " (" << kali << "x resep)" << endl;
    cout << "-------------------------" << endl;
    for (auto& b : r.bahan) {
        cout << "- " << b.nama << " : " << (b.jumlah * kali) << " " << b.satuan << endl;
    }
}

void hitungResep(const Resep& r) {
    clearScreen();
    cout << ">>> MENGHITUNG " << r.nama << " <<<" << endl;
    
    cout << "Masukkan berapa resep yang akan dibuat: ";
    double kali;
    cin >> kali;
    
    tampilkanResep(r, kali);
}
// ================== MODE STANDAR ==================

bool modeStandar(const vector<Resep>& standar, int indeks) {
    do {
        hitungResep(standar[indeks]);
        
        cout << "\n1. Hitung Resep Lain" << endl;
        cout << "2. Keluar" << endl;
        cout << "Pilihan: ";
        int o;
        cin >> o;
        
        if (o == 1) return true;  // kembali ke menu utama
        else if (o == 2) return false; // keluar
        else cout << "Pilihan tidak valid!" << endl;
    } while (true);
}

// ================== MAIN ==================

int main() {
    vector<Resep> standar = initStandar();
    
    
    string input;
    bool jalan = true;
    
    while (jalan) {
        clearScreen();
        cout << "  ██████╗  █████╗  ██████╗ ██████╗  █████╗ ███╗   ██╗" << endl;
        cout << "  ██╔════╝ ██╔══██╗██╔════╝██╔═══██╗██╔══██╗████╗  ██║" << endl;
        cout << "  ██║  ███╗███████║██║     ██║   ██║███████║██╔██╗ ██║" << endl;
        cout << "  ██║   ██║██╔══██║██║     ██║   ██║██╔══██║██║╚██╗██║" << endl;
        cout << "  ╚██████╔╝██║  ██║╚██████╗╚██████╔╝██║  ██║██║ ╚████║" << endl;
        cout << "   ╚═════╝ ╚═╝  ╚═╝ ╚═════╝ ╚═════╝ ╚═╝  ╚═╝╚═╝  ╚═══╝" << endl;
        cout << "======================================================" << endl;
        cout << "\nDaftar Resep:" << endl;
        cout << "1. Base Teh" << endl;
        cout << "2. Base Thai Tea" << endl;
        cout << "3. Biang Milo" << endl;
        cout << "4. Biang Green Thai Tea" << endl;
        cout << "5. Biang Lemon Tea" << endl;
        cout << "6. Biang Orange" << endl;
        cout << "7. Keluar" << endl;
        cout << "\nMasukkan pilihan : ";
        
        cin >> input;
        
        if (input == "00") {
            // racing dihapus
        } else {
            try {
                int p = stoi(input);
                if (p >= 1 && p <= 6) {
                    jalan = modeStandar(standar, p-1);
                } else if (p == 7) {
                    jalan = false;
                } else {
                    cout << "Pilihan tidak valid! Tekan Enter...";
                    cin.ignore();
                    cin.get();
                }
            } catch (...) {
                cout << "Input tidak valid! Tekan Enter...";
                cin.ignore();
                cin.get();
            }
        }
    }
    
    clearScreen();
    cout << "Terima kasih telah menggunakan program ini!" << endl;
    return 0;
}
