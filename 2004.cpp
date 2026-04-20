#include <iostream>
using namespace std;

int sequence(int n) {
    if (n == 1)
        return 1;
    return sequence(n - 1) * 4;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Result: " << sequence(n);
}