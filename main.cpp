// Лабораторная работа № 1. Вариант 27: плотность вещества.
// Выполнил: Фамилия И. О., группа XX-XX.
#include <iostream>
using namespace std;

// ===== Расчётные функции варианта =====

// Плотность по массе m и объёму V: rho = m / V
double density(double m, double V) {
    return m / V;
}

// Проверка: если ввод не удался (например, ввели букву), сбрасываем ошибку
bool inputFailed() {
    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        return true;
    }
    return false;
}

// ===== Главная функция: меню =====
int main() {
    int choice;
    double m, V;

    do {
        cout << "\n=== Вариант 27: плотность вещества ===\n";
        cout << "1. Плотность (по массе и объёму)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        if (inputFailed()) {
            choice = -1; // сработает default
        }

        switch (choice) {
        case 1:
            cout << "Введите массу m и объём V: ";
            cin >> m >> V;
            if (inputFailed()) {
                cout << "Ошибка: нужно вводить числа.\n";
            } else if (V <= 0) {
                cout << "Ошибка: объём должен быть положительным.\n";
            } else {
                cout << "Плотность = " << density(m, V) << "\n";
            }
            break;
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}
