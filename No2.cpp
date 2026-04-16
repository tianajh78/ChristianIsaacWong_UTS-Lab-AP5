#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    system("cls");
    
    int n;
    cout << "INPUT: ";
    cin >> n;
    int a = 0;
    int b = 1;
    int c, total;
    total = a + b;
    for (int i = 3; i < n; i++) {
        c = a + b;
        total = total + c;
        a = b;
        b = c;
    }
    cout << "OUTPUT: " << total + 1 << endl;
}