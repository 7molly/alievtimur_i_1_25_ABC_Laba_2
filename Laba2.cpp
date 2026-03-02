#include <iostream>

using namespace std;

union DoubleBits {
    double value;
    unsigned long long bits;
};

void printBits(unsigned long long bits) {
    for (int i = 63; i >= 0; --i) {  
        cout << ((bits >> i) & 1);
        if (i == 63 || i == 52) cout << ' ';
    }
    cout << endl;
}

int main() {
    setlocale(LC_ALL, "RU");
    double a, b;

    cin >> a >> b;

    DoubleBits da = { a };
    DoubleBits db = { b };


    cout << "Первое: " << da.bits << endl;
    cout << "Второе: " << db.bits << endl;

    unsigned long long xor_res = da.bits ^ db.bits;

    cout << "XOR: " << xor_res << endl;

    cout << (xor_res == 0 ? "Идентичны побитово." : "Различаются побитово.") << endl;

    return 0;
}