#include<iostream>
#include "Product.h"
using namespace std;

int main()
{
    Product a("HP", "Electronics", 56000, 2.5);
    a.Print();
    Product::ShowCount(); 

    Product b;
    b.Input();
    b.Print();
    Product::ShowCount(); 
}
