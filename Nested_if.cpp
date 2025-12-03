#include <iostream>
using namespace std;

int main() {
    int umur;
    cout << "masukkan umur: ";
    cin >> umur;

    if (umur < 10) {
        cout << "starter kit";
    } else {
        if (umur <= 15) {
            cout << "basic gear";
        } else if (umur <= 20) {
            cout << "pro gear";
        } else if (umur >= 21) {
            cout << "expert gear";
        }
    }
}
