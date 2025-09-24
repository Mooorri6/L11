// lab1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <cmath>
//#include "Square1.h"

using namespace std;

class Square {
private:
    double side;

public:
    Square() : side(1) {}

    void setSide(double newSide) {
        side = newSide;
    }

    double getSide() {
        return side;
    }

    double getP() {
        return 4 * side;
    }

    double getArea() {
        return side * side;
    }

    double getD() const {
        return side * sqrt(2);
    }

    void increaseSide(double pr) {
         side *= (1 + pr / 100);
    }

    void decreaseSide(double pr) {

        side *= (1 - pr / 100);
        if (side < 0) side = 0;
    }
};

void Menu() {
    cout << "-----------------------------------------------" << endl;
    cout << "Меню: " << endl;
    cout << "1. Расчет площади и периметра" << endl;
    cout << "2. Расчет диагонали" << endl;
    cout << "3. Увеличение размера стороны на определенный процент" << endl;
    cout << "4. Уменьшение размера стороны на определенный процент" << endl;
    cout << "5. Вывод массива квадратов" << endl;
    cout << "-----------------------------------------------" << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int arrSize;

    cout << "Введите размер массива квадратов: ";
    cin >> arrSize;

    Square* arrSquare = new Square[arrSize];

    for (int i = 0; i < arrSize; ++i) {
        double sideVal;
        cout << "Сторона квадрата " << i + 1 << ": ";
        cin >> sideVal;
        arrSquare[i].setSide(sideVal);
    }

    while (true) {

        Menu();

        int choice;
        int num;

        cout << "Выберите пункт меню: ";
        cin >> choice;

        if (choice == 5) {
            cout << "Все квадраты:" << endl;
            for (int j = 0; j < arrSize; j++) {
                cout << "Квадрат " << j + 1 << ": сторона = " << arrSquare[j].getSide() << endl;
            }
            continue;
        }

        cout << "Выберите номер: ";
        cin >> num;
        if (num < 1 || num > arrSize) {
            cout << "Неверный номер квадрата" << endl;
            continue;
        }


        int i = num - 1;

        switch (choice)
        {

        case 1: {
            cout << " Периметр = " << arrSquare[i].getP() << endl;
            cout << " Площадь = " << arrSquare[i].getArea() << endl;
            break;
        }
        case 2: {
            cout << " Диагональ = " << arrSquare[i].getD() << endl;
            break;
        }

        case 3: {
            double pr;
            cout << "Введите процент увеличения: ";
            cin >> pr;
            if (pr >= 0) {
                arrSquare[i].increaseSide(pr);
                cout << "Новая сторона: " << arrSquare[i].getSide() << endl;
            }
            else {
                cout << "Неверный процент" << endl;
            }

            break;
        }
        case 4: {
            double pr;
            cout << "Введите процент уменьшения: ";
            cin >> pr;
            if (pr >= 0) {
                arrSquare[i].decreaseSide(pr);
                cout << "Новая сторона: " << arrSquare[i].getSide() << endl;
            }
            else {
                cout << "Неверный процент" << endl;
            }
            break;
        }

        default:
            cout << "Неверный пункт меню, выберите еще раз" << endl;
            break;
        }

        char answ;
        cout << endl;
        cout << "Продолжить работу с этим массивом? (y/n): ";
        cin >> answ;

        if (answ == 'n') {
            break;
        }
    }

    delete[] arrSquare;
}
