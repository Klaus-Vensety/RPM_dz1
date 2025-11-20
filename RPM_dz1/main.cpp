#include <iostream>
#include <string>
using namespace std;

class Marker {
private:
    string color;
    int ink;

public:
    Marker(string c, int i = 100) {
        color = c;
        if (i > 100) ink = 100;
        else if (i < 0) ink = 0;
        else ink = i;
    }

    void print(string text) {
        if (ink <= 0) {
            cout << "Маркер пуст!" << endl;
            return;
        }

        for (char c : text) {
            if (ink <= 0) {
                cout << " Закончилась краска!" << endl;
                break;
            }
            if (c != ' ') {
                ink--;
            }
            cout << c;
        }
        cout << endl;
    }

    void refill(int amount) {
        if (amount > 0) {
            ink += amount;
            if (ink > 100) ink = 100;
            cout << "Добавлено краски. Теперь: " << ink << "%" << endl;
        }
    }

    int getInk() {
        return ink;
    }

    string getColor() {
        return color;
    }
};