#include <iostream>
using namespace std;

class Fraction {
private:
    int chislitel;
    int znamenatel;

public:
    Fraction() {
        chislitel = 0;
        znamenatel = 1;
    }
    Fraction(int ch, int zn) {
        if (zn == 0) {
            cout << "Знаменатель не может быть 0. Установлен знаменатель = 1.\n";
            znamenatel = 1;
        }
        else {
            znamenatel = zn;
        }
        chislitel = ch;
    }

    void print() {
        cout << chislitel << "/" << znamenatel << endl;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");
    Fraction d1;
    Fraction d2(3, 4);
    Fraction d3(5, 0);

    cout << "d1 = "; d1.print();
    cout << "d2 = "; d2.print();
    cout << "d3 = "; d3.print();

}