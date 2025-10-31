#include <iostream>
#include <cstdlib>
#include "./extended_array.h"
using namespace std;

void AssertEq(bool x, std::string y) //--Функция выбрасывания и обработки исключений;
{
    try
    {
        if (!x)
        {
            throw std::exception();
        }
        std::cout << "Pravil`no! " << y << " vyipolnen!\n";
    }
    catch (const std::exception& e)
    {
        std::cout << "Oshibka! " << y << " " << e.what() << '\n';
    }
}

void test_mean() //--Юнит-тест метода mean;
{
    ExtArray<int> v1{};                    //--Пустой массивчик;
    AssertEq(v1.mean() == 0, "test_maen"); //--Возвращаем нолик;
};

// 4, 2, 7, 3, -5, 0, -3, 1 -- было раньше;
// 1.125

void test_median() //--Юнит-тест метода median;
{
    ExtArray<double> v2{};                     //--Пустой массивчик;
    AssertEq(v2.median() == 0, "test_median"); //--Возвращаем нолик;
};

// 4.5, 0.7, 10.8, 2.6, -3.5 -- было раньше;
// 2.6

void test_mode() //--Юнит-тест метода mode;
{
    ExtArray<int> v1{};                                  //--Пустой массивчик;
    AssertEq(v1.mode() == std::pair<int, int>(0, 0), "test_mode"); //--Возвращаем нолик;
};

// 4, 2, 7, 2, 5, -5, 0, 5, 5 -- было раньше;
// 5, 3

int main()
{
    test_mean();
    test_median();
    test_mode();
    return 0;
}