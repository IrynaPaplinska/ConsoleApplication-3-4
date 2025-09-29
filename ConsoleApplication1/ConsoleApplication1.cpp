#include <iostream>
#include <cmath>
#include <windows.h> 

int main() {
  
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int n;
   
    double sum = 0.0;
    std::cout << "Ласкаво просимо! Ця програма обчислює часткову суму ряду:\n";
    std::cout << "S(n) = 1/1^2 + 1/2^2 + 1/3^2 + ... + 1/n^2\n";
    std::cout << "Введіть натуральне число n (верхня межа суми): ";

    if (!(std::cin >> n) || n <= 0) {
        std::cout << "Помилка: Некоректне введення. Будь ласка, введіть додатне ціле число.\n";
        return 1; 
    }

    for (int k = 1; k <= n; ++k) {
        
        sum += 1.0 / (static_cast<double>(k) * k);
    }

 
    std::cout << "\n----------------------------------------\n";
    std::cout << "Обчислена часткова сума для n = " << n << " дорівнює:\n";
    std::cout << "S(" << n << ") = " << sum << "\n";
    std::cout << "----------------------------------------\n";

    return 0;
}
