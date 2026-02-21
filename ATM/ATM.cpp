#include <iostream>
#include <windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");



    int sum;
    std::cout << "Введите сумму снятия: ";
    std::cin >> sum;

    if (sum > 150000) std::cout << "Максимальная сумма снятия - 150000 рублей";
    else if (sum <= 0) std::cout << "Ожидалось положительное число";
    else if (sum % 100 == 0) {

        std::cout << "Я выдам вам:\n";

        if (sum >= 5000) {
            int countBanknotes = sum / 5000;
            sum -= countBanknotes * 5000;
            std::cout << countBanknotes << " банкнот по 5000\n";
        }
        if (sum >= 2000) {
            int countBanknotes = sum / 2000;
            sum -= countBanknotes * 2000;
            std::cout << countBanknotes << " банкнот по 2000\n";
        }
        if (sum >= 1000) {
            int countBanknotes = sum / 1000;
            sum -= countBanknotes * 1000;
            std::cout << countBanknotes << " банкнот по 1000\n";
        }
        if (sum >= 500) {
            int countBanknotes = sum / 500;
            sum -= countBanknotes * 500;
            std::cout << countBanknotes << " банкнот по 500\n";
        }
        if (sum >= 200) {
            int countBanknotes = sum / 200;
            sum -= countBanknotes * 200;
            std::cout << countBanknotes << " банкнот по 200\n";
        }
        if (sum >= 100) {
            int countBanknotes = sum / 100;
            sum -= countBanknotes * 100;
            std::cout << countBanknotes << " банкнот по 100\n";
        }

    }
    else std::cout << "Банкомат не может выдать такую сумму";
}