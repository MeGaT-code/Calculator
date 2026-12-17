
#include <iostream>
#include <limits>
using namespace std;

double calculate(double a, double b, int operation);
void showMenu();
void showResult(double result);


void showMenu() {
    cout << "\n========================\n";
    cout << "      КАЛЬКУЛЯТОР\n";
    cout << "========================\n";
    cout << "1. Сложение (+)\n";
    cout << "2. Вычитание (-)\n";
    cout << "3. Умножение (*)\n";
    cout << "4. Деление (/)\n";
    cout << "0. Выход\n";
    cout << "========================\n";
}

void showResult(double result) {
    cout << "Результат: " << result << endl;
}


int main() {
    system("chcp 1251");
    double a, b, result;
    int operation;
    int again = 1;

    cout << "Добро пожаловать в калькулятор!\n";

    while (again == 1) {
        showMenu();

        cout << "Выберите операцию: ";
        if (!(cin >> operation)) {
            cout << "Ошибка ввода!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (operation == 0) {
            break;
        }

        if (operation < 1 || operation > 4) {
            cout << "Неверная операция!\n";
            continue;
        }

        cout << "Введите первое число: ";
        if (!(cin >> a)) {
            cout << "Ошибка ввода числа!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cout << "Введите второе число: ";
        if (!(cin >> b)) {
            cout << "Ошибка ввода числа!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        try {
            result = calculate(a, b, operation);
            showResult(result);
        }
        catch (const char* error) {
            cout << error << endl;
        }

        cout << "\nПродолжить? (1 - Да, 0 - Нет): ";
        if (!(cin >> again)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            again = 0;
        }
    }

    cout << "Калькулятор закрыт!\n";

    return 0;
}


double calculate(double a, double b, int operation) {

    switch (operation) {

    case 1:
        return a + b;

    case 2:
        return a - b;

    case 3:
        return a * b;

    case 4:
        if (b == 0) {
            throw "Ошибка: деление на ноль!";
        }
        return a / b;

    default:
        throw "Ошибка: неизвестная операция!";
    }
}

