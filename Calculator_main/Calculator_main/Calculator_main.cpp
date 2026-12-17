#include <iostream>
using namespace std;

double calculate(double a, double b, char operation);
void showInterface();

int main() {
    double a, b;
    char operation;
    char again;

    cout << "Добро пожаловать в калькулятор!\n";

    do {
        showInterface();

        cout << "Введите первое число: ";
        cin >> a;

        cout << "Введите операцию (+, -, *, /): ";
        cin >> operation;

        cout << "Введите второе число: ";
        cin >> b;

        try {
            double result = calculate(a, b, operation);
            cout << "Результат: " << result << endl;
        }
        catch (const char* error) {
            cout << error << endl;
        }

        cout << "\nХотите продолжить? (д/н): ";
        cin >> again;

    } while (again == 'д' || again == 'Д');

    cout << "Калькулятор закрыт!\n";

    return 0;
}
