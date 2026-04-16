#include <iostream>
#include <cstdlib>
using namespace std;
//Armstrong number
int main() {
    system("cls");
    int jumlah;
    cout << "INPUT JUMLAH ANGKA: ";
    cin >> jumlah;
    char n[jumlah];
    cout << "INPUT: ";
    cin >> n;
    bool armstrong;
    for (int i = 0; i <= jumlah; i++) {
        if ((n[i] * n[i] * n[i]) == n[i]) {
            armstrong = true;
        }
        else {
            armstrong = false;
        }
    }
    if (armstrong) {
        cout << "OUTPUT: " << n << " ANGKA ARMSTRONG" << endl;
    }
    else {
        cout << "OUTPUT: " << n << " BUKAN ANGKA ARMSTRONG" << endl;
    }
    return 0;
}