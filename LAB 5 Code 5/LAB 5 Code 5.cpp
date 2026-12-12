#include <iostream>
using namespace std;

void divide(int a, int b, int& quotient, int& remainder) {
    quotient = a / b;
    remainder = a % b;
}

int main() {
    int q, r;
    divide(17, 5, q, r);
    cout << "Quotient: " << q << endl;
    cout << "Remainder: " << r << endl;
    return 0;
}
