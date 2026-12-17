
#include <iostream>
#include <iomanip>
#include <locale.h>
#include <windows.h>
using namespace std;

// Перевод рублей в иностранную валюту
double toForeign(double rub, double rate) {
    return rub / rate;
}

// Перевод иностранной валюты в рубли
double toRub(double amount, double rate) {
    return amount * rate;
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");

    int choice;
    double rub, amount, rate;

    do {
        cout << "\n=== Вариант 86: Конвертация валют ===\n";
        cout << "1. Рубли -> иностранная валюта\n";
        cout << "2. Иностранная валюта -> рубли\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите сумму в рублях: ";
            cin >> rub;

            cout << "Введите курс валюты (рублей за 1 единицу): ";
            cin >> rate;

            if (rate > 0) {
                cout << fixed << setprecision(2);
                cout << "Результат: "
                    << toForeign(rub, rate) << "\n";
            }
            else {
                cout << "Ошибка: курс должен быть больше нуля.\n";
            }
            break;

        case 2:
            cout << "Введите сумму в иностранной валюте: ";
            cin >> amount;

            cout << "Введите курс валюты (рублей за 1 единицу): ";
            cin >> rate;

            if (rate > 0) {
                cout << fixed << setprecision(2);
                cout << "Результат: "
                    << toRub(amount, rate) << " руб.\n";
            }
            else {
                cout << "Ошибка: курс должен быть больше нуля.\n";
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
