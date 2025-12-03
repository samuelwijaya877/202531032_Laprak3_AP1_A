#include <iostream>
using namespace std;

int main (){
    char ulang;
    
    do {
        int pilihan, menit, harga;
        int biaya;
        
        cout << "\n===== SEWA ALAT GYM =====\n";
        cout << "1. Dumbbell (Rp.5000/15menit)\n";
        cout << "2. Treadmill (Rp.10000/15menit)\n";
        cout << "3. Barbell (Rp.8000/15menit)\n";
        cout << "4. Static Bike (Rp.7000/15menit)\n";
        cout << "=========================\n";
        cout << "Masukkan pilihan (1-4): ";
        cin >> pilihan;
        
        cout << "Masukkan Durasi (menit): ";
        cin >> menit;
        
        switch (pilihan) {
            case 1:
                harga = 5000;
                break;
            case 2:
                harga = 10000;
                break;
            case 3:
                harga = 8000;
                break;
            case 4:
                harga = 7000;
                break;
            default:
                cout << "\nPilihan tidak tersedia!\n";
                return 1;
        }
        
        int interval = (menit + 14) / 15;
        biaya = interval * harga;
        
        cout << "\n-------------------------\n";
        cout << "Total biaya: Rp " << biaya << endl;
        cout << "-------------------------\n";
        
        cout << "\nApakah kamu ingin sewa lagi (y/n): ";
        cin >> ulang;
        
    } while (ulang == 'y' || ulang == 'Y');
    
    cout << "\nTerima kasih telah menggunakan layanan kami!\n";
    
    return 0;

}
