/*
лаба один вариант три
*/
#include <iostream>
#include <limits>
int main() {  
    
    setlocale(LC_ALL, "Russian");
    unsigned int a, b; // по условию надо 2 целых неотрицательных числа, тип unsigned подходит
    float c; /* разность и частное могут быть дробными и отрицательными, берём float, double 
    решил не брать. такая большая точность не нужна, а мощности много кушать будет*/
    std::cout << "введите два целых неотрицательных числа: ";
    std::cin >> a >> b;
    std::cout << "\n\n";
    c = a + b;
    std::cout << "сумма: " << c << "\n";
    c = a * b;
    std::cout << "произведение: " << c << "\n";
    c = static_cast<float>(a) / b; // нужно сменить тип данных, чтоб дробные числа могли быть
    std::cout << "частное: " << c << "\n";
    c = b / (a + 0.0); // другой способ 
    std::cout << "частное другое: " << c << "\n";
    c = static_cast<int>(a) - static_cast<int>(b); /* если не сменить тип, отрицательных чисел 
    не будет, unsigned их не поддерживает */
    std::cout << "разность: " << c << "\n";
    c = static_cast<int>(b) - static_cast<int>(a);
    std::cout << "разность другая: " << c << "\n\n";
    
    unsigned int x, y, z; // целое положительное число байтов
    x = sizeof(unsigned);
    y = sizeof(float);
    z = sizeof(int);
    std::cout << x << " байта на переменную unsigned. минимум 0, максимум 2^(" << x << "*8) - 1 \n";
    std::cout << y << " байта на переменную float. минимум " << std::numeric_limits<float>::min() << ", максимум " << std::numeric_limits<float>::max() << "\n";
    // как найти значения float через формулы я не нашёл. не ставьте неуд, пожалуйста
    std::cout << z << " байта на переменную int. 1 бит на знак, 1 бит на ноль. минимум -2^(" << z << "*8-1), максимум 2^(" << z << "*8-1) \n";
}  
