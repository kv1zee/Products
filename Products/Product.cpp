#include "Product.h"
#include <iostream>
using namespace std;


int Product::count = 0;

Product::Product()
{
    name = " ";
    category = " ";
    price = 0.0;
    weight = 0.0;
    count++; 
}

Product::Product(string n, string cat, double pr, double we)
{
    name = n;
    category = cat;
    price = pr;
    weight = we;
    count++; 
}

void Product::Print()
{
    cout << name << "\t" << category << "\t" << price << "\t" << weight << endl;
}

void Product::Init(string n, string cat, double pr, double we)
{
    name = n;
    category = cat;
    price = pr;
    weight = we;
}

void Product::Input()
{
    char buff[50];
    cin.ignore(); 
    cout << "Enter product name -> ";
    cin.getline(buff, 50);
    name = buff;

    cout << "Enter product category -> ";
    cin.getline(buff, 50);
    category = buff;

    cout << "Enter product price -> ";
    cin >> price;

    cout << "Enter product weight -> ";
    cin >> weight;
}

void Product::ShowCount()
{
    cout << "Number of created Product objects: " << count << endl;
}
