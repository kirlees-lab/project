#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include "structures.h" 
using namespace std;


//Add and Delete
//----------------------------------------------------------
void printEmployees(employee arr[], int n, bool toFile)
{
    ostream* out;
    ofstream file;

    if (toFile)
    {
        file.open("employees.txt");
        if (!file)
        {
            cout << "Error: cannot open file!" << endl;
            return;
        }
        out = &file;
    }
    else
    {
        out = &cout;
    }

    for (int i = 0; i < n; i++)
    {
        *out << "Employee index: " << i << endl;
        *out << "Name: " << arr[i].Name << endl;
        *out << "LastName: " << arr[i].LastName << endl;
        *out << "Patronymic: " << arr[i].Patronymic << endl;
        *out << "Function: " << arr[i].Function << endl;
        *out << "Phone: " << arr[i].Phone << endl;
        *out << "Email: " << arr[i].Email << endl;
        *out << "----------------------------------------------" << endl;
    }

    if (toFile)
        file.close();
}
void addEmployee(employee arr[], int& n)
{
    cout << "Name: ";
    cin >> arr[n].Name;
    cout << "LastName: ";
    cin >> arr[n].LastName;
    cout << "Patronymic: ";
    cin >> arr[n].Patronymic;
    cout << "Function: ";
    cin >> arr[n].Function;
    cout << "Phone: ";
    cin >> arr[n].Phone;
    cout << "Email: ";
    cin >> arr[n].Email;
    n++;
}

void delEmployee(employee arr[], int& n)
{
    printEmployees(arr, n, 0);
    int num;
    cout << "Enter index of employee: ";
    cin>>num;
    if (num < 0 || num >= n)
    {
        cout << "Invalid index!" << endl;
        return;
    }
    for (int i = num; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    n--; 
}
//---------------------------------------------------------------------------
void printCars(car arr[], int n, bool toFile)
{
    ostream* out;
    ofstream file;

    if (toFile)
    {
        file.open("cars.txt");
        if (!file)
        {
            cout << "Error: cannot open file!" << endl;
            return;
        }
        out = &file;
    }
    else
    {
        out = &cout;
    }

    for (int i = 0; i < n; i++)
    {
        *out << "Car index: " << i << endl;
        *out << "Producer: " << arr[i].Producer << endl;
        *out << "Model: " << arr[i].model << endl;
        *out << "Year: " << arr[i].year << endl;
        *out << "Cost Price: " << arr[i].CostPrice << endl;
        *out << "Potential Price: " << arr[i].PotentialPrice << endl;
        *out << "----------------------------------------------" << endl;
    }

    if (toFile)
        file.close();
}
void addCar(car arr[], int& n)
{
    cout << "Producer: ";
    cin >> arr[n].Producer;
    cout << "Model: ";
    cin >> arr[n].model;
    cout << "Year: ";
    cin >> arr[n].year;
    cout << "Cost Price: ";
    cin >> arr[n].CostPrice;
    cout << "Potential Price: ";
    cin >> arr[n].PotentialPrice;
    n++;
}

void delCar(car arr[], int& n)
{
    printCars(arr, n, 0);
    int num;
    cout << "Enter index of car: ";
    cin >> num;
    if (num < 0 || num >= n)
    {
        cout << "Invalid index!" << endl;
        return;
    }
    for (int i = num; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    n--;
}
//------------------------------------------------
void printSales(sale arr[], int n, bool toFile)
{
    ostream* out;
    ofstream file;

    if (toFile)
    {
        file.open("sales.txt");
        if (!file)
        {
            cout << "Error: cannot open file!" << endl;
            return;
        }
        out = &file;
    }
    else
    {
        out = &cout;
    }

    for (int i = 0; i < n; i++)
    {
        *out << "Sale index: " << i << endl;

        *out << "Employee: "
            << arr[i].employee.Name << " "
            << arr[i].employee.LastName << " "
            << arr[i].employee.Patronymic << endl;

        *out << "Car: "
            << arr[i].car.Producer << " "
            << arr[i].car.model << " ("
            << arr[i].car.year << ")" << endl;

        *out << "Date: "
            << arr[i].date.day << "."
            << arr[i].date.month << "."
            << arr[i].date.year << endl;

        *out << "Sale Price: " << arr[i].salePrice << endl;
        *out << "----------------------------------------------" << endl;
    }

    if (toFile)
        file.close();
}
void printSale(sale arr[], int n, int i)
{
    if (i < 0 || i >= n)
    {
        cout << "Invalid index!" << endl;
        return;
    }
    cout << "Sale index: " << i << endl;

    cout << "Employee: "
        << arr[i].employee.Name << " "
        << arr[i].employee.LastName << " "
        << arr[i].employee.Patronymic << endl;

    cout << "Car: "
        << arr[i].car.Producer << " "
        << arr[i].car.model << " ("
        << arr[i].car.year << ")" << endl;

    cout << "Date: "
        << arr[i].date.day << "."
        << arr[i].date.month << "."
        << arr[i].date.year << endl;

    cout << "Sale Price: " << arr[i].salePrice << endl;
}
void addSale(employee empArr[], int nEmp,car carArr[], int nCar,sale arr[], int& n)
{
    int empIndex, carIndex;

    cout << "=== Employees ===" << endl;
    printEmployees(empArr, nEmp, 0);

    cout << "Enter employee index: ";
    cin >> empIndex;

    if (empIndex < 0 || empIndex >= nEmp)
    {
        cout << "Invalid employee index!" << endl;
        return;
    }

    cout << "=== Cars ===" << endl;
    printCars(carArr, nCar, 0);

    cout << "Enter car index: ";
    cin >> carIndex;

    if (carIndex < 0 || carIndex >= nCar)
    {
        cout << "Invalid car index!" << endl;
        return;
    }

    arr[n].employee = empArr[empIndex];
    arr[n].car = carArr[carIndex];

    cout << "Enter date (day month year): ";
    cin >> arr[n].date.day
        >> arr[n].date.month
        >> arr[n].date.year;

    cout << "Enter sale price: ";
    cin >> arr[n].salePrice;

    n++;
}
void delSale(sale arr[], int& n)
{
    printSales(arr, n, 0);

    int num;
    cout << "Enter index of sale: ";
    cin >> num;

    if (num < 0 || num >= n)
    {
        cout << "Invalid index!" << endl;
        return;
    }

    for (int i = num; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    n--;
}
//-------------------------------------------------------------
//report in console

void dateSearch(sale arr[], int n)
{
    date my_date;
    cout << "Enter date you want to search(day, month, year): ";
    cin >> my_date.day >> my_date.month >> my_date.year;
    for (size_t i = 0; i < n; i++)
    {
        if (arr[i].date.day == my_date.day && 
            arr[i].date.month == my_date.month && 
            arr[i].date.year == my_date.year) 
        {
            printSale(arr, n, i);
        }
    }
}

void employeeSearch(sale arr[], int n, employee arr2[], int nEmp)
{
    printEmployees(arr2, nEmp,0);
    int index;
    cout << "Enter index of employee: ";
    cin >> index;
    if (index < 0 || index >= nEmp)
    {
        cout << "Invalid index!" << endl;
        return;
    }
    for (size_t i = 0; i < n; i++)
    {
        if (strcmp(arr[i].employee.Name, arr2[index].Name) == 0 &&
            strcmp(arr[i].employee.LastName, arr2[index].LastName) == 0 &&
            strcmp(arr[i].employee.Patronymic, arr2[index].Patronymic) == 0)
        {
            printSale(arr, n, i);
        }
    }
}

int dateToNumber(date d)
{
    return d.year * 10000 + d.month * 100 + d.day;
}

void periodSearch(sale arr[], int n)
{
    date date1, date2;

    cout << "Enter start of period(day month year): ";
    cin >> date1.day >> date1.month >> date1.year;

    cout << "Enter end of period(day month year): ";
    cin >> date2.day >> date2.month >> date2.year;

    int start = dateToNumber(date1);
    int end = dateToNumber(date2);

    int sales = 0;

    for (int i = 0; i < n; i++)
    {
        int current = dateToNumber(arr[i].date);

        if (current >= start && current <= end)
        {
            printSale(arr, n, i);
            sales++;
        }
    }
    if (sales == 0)
    {
        cout << "No sales in this period!" << endl;
        return;
    }
}


void BestEmployeePeriodSearch(sale arr[], int n)
{
    date date1, date2;

    cout << "Enter start of period(day month year): ";
    cin >> date1.day >> date1.month >> date1.year;

    cout << "Enter end of period(day month year): ";
    cin >> date2.day >> date2.month >> date2.year;

    int start = dateToNumber(date1);
    int end = dateToNumber(date2);

    int bestCount = 0;
    int bestIndex = -1;

    for (int i = 0; i < n; i++)
    {
        int current = dateToNumber(arr[i].date);

        if (current >= start && current <= end)
        {
            int count = 0;

            for (int j = 0; j < n; j++)
            {
                int current2 = dateToNumber(arr[j].date);

                if (current2 >= start && current2 <= end &&
                    strcmp(arr[i].employee.Name, arr[j].employee.Name) == 0 &&
                    strcmp(arr[i].employee.LastName, arr[j].employee.LastName) == 0 &&
                    strcmp(arr[i].employee.Patronymic, arr[j].employee.Patronymic) == 0)
                {
                    count++;
                }
            }

            if (count > bestCount)
            {
                bestCount = count;
                bestIndex = i;
            }
        }
    }

    if (bestIndex == -1)
    {
        cout << "No sales in this period!" << endl;
        return;
    }

    cout << "Best employee:" << endl;

    cout << arr[bestIndex].employee.Name << " "
        << arr[bestIndex].employee.LastName << " "
        << arr[bestIndex].employee.Patronymic << endl;

    cout << "Sales count: " << bestCount << endl;
}

int main()
{
    employee employees[5] = {
    {"Ivan", "Petrov", "Ivanovich", "Manager", "12345", "ivan@mail.com"},
    {"Oleg", "Sidorov", "Olegovich", "Seller", "54321", "oleg@mail.com"},
    {"Anna", "Koval", "Andreevna", "Accountant", "77777", "anna@mail.com"},
    {"Dima", "Shevchenko", "Petrovich", "Mechanic", "88888", "dima@mail.com"},
    {"Vika", "Bondar", "Sergeevna", "HR", "99999", "vika@mail.com"}
    };

    car cars[5] = {
        {"Toyota", 2015, "Camry", 8000, 11000},
        {"BMW", 2018, "X5", 20000, 27000},
        {"Audi", 2017, "A6", 15000, 20000},
        {"Mercedes", 2019, "C200", 22000, 30000},
        {"Honda", 2016, "Civic", 9000, 12000}
    };
    const int SIZE = 50;

    int nSale = 0;
    sale saleList[SIZE];
    int nEmp = 0;
    employee empList[SIZE];

    for (int i = 0; i < 5; i++)
    {
        strcpy(empList[i].Name, employees[i].Name);
        strcpy(empList[i].LastName, employees[i].LastName);
        strcpy(empList[i].Patronymic, employees[i].Patronymic);
        strcpy(empList[i].Function, employees[i].Function);
        strcpy(empList[i].Phone, employees[i].Phone);
        strcpy(empList[i].Email, employees[i].Email);

        nEmp++;
    }
    int nCar = 0;
    car carList[SIZE];

    for (int i = 0; i < 5; i++)
    {
        strcpy(carList[i].Producer, cars[i].Producer);

        carList[i].year = cars[i].year;

        strcpy(carList[i].model, cars[i].model);

        carList[i].CostPrice = cars[i].CostPrice;
        carList[i].PotentialPrice = cars[i].PotentialPrice;

        nCar++;
    }
    while (true)
    {
        int choice;

        cout << "\n===== MAIN MENU =====\n";
        cout << "1 - Cars" << endl;
        cout << "2 - Employees" << endl;
        cout << "3 - Sales" << endl;
        cout << "4 - Report" << endl;
        cout << "0 - Exit" << endl;

        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            bool carsMenu = true;

            while (carsMenu)
            {
                int c;

                cout << "\n=== CARS MENU ===\n";
                cout << "1 - Show cars\n";
                cout << "2 - Add car\n";
                cout << "3 - Delete car\n";
                cout << "0 - Back\n";

                cin >> c;

                switch (c)
                {
                case 1:
                    printCars(carList, nCar, 0);
                    break;

                case 2:
                    addCar(carList, nCar);
                    break;

                case 3:
                    delCar(carList, nCar);
                    break;

                case 0:
                    carsMenu = false; 
                    break;
                }
            }
            break;
        }

        case 2:
        {
            bool empMenu = true;

            while (empMenu)
            {
                int c;

                cout << "\n=== EMPLOYEES MENU ===\n";
                cout << "1 - Show employees\n";
                cout << "2 - Add employee\n";
                cout << "3 - Delete employee\n";
                cout << "0 - Back\n";

                cin >> c;

                switch (c)
                {
                case 1:
                    printEmployees(empList, nEmp, 0);
                    break;

                case 2:
                    addEmployee(empList, nEmp);
                    break;

                case 3:
                    delEmployee(empList, nEmp);
                    break;

                case 0:
                    empMenu = false;
                    break;
                }
            }
            break;
        }

        case 3:
        {
            bool saleMenu = true;

            while (saleMenu)
            {
                int c;

                cout << "\n=== SALES MENU ===\n";
                cout << "1 - Show sales\n";
                cout << "2 - Add sale\n";
                cout << "3 - Delete sale\n";
                cout << "0 - Back\n";

                cin >> c;

                switch (c)
                {
                case 1:
                    printSales(saleList, nSale, 0);
                    break;

                case 2:
                    addSale(empList, nEmp, carList, nCar, saleList, nSale);
                    break;

                case 3:
                    delSale(saleList, nSale);
                    break;

                case 0:
                    saleMenu = false;
                    break;
                }
            }
            break;
        }

        case 4:
        {
            bool reportMenu = true;

            while (reportMenu)
            {
                int c;

                cout << "\n=== Report MENU ===\n";
                cout << "1 - Show employees in console\n";
                cout << "2 - Show employees in file\n";
                cout << "3 - Show cars in console\n";
                cout << "4 - Show cars in file\n";
                cout << "5 - Show sales in console\n";
                cout << "6 - Show sales in file\n";
                cout << "7 - Show best employee for period\n";
                cout << "8 - Search sales by date\n";
                cout << "9 - Show sales of employee\n";
                cout << "10 - Show sales for period\n";
                cout << "0 - Back\n";

                cin >> c;

                switch (c)
                {
                case 1:
                    printEmployees(empList, nEmp, 0);
                    break;

                case 2:
                    printEmployees(empList, nEmp, 1);
                    break;

                case 3:
                    printCars(carList, nCar, 0);
                    break;

                case 4:
                    printCars(carList, nCar, 1);
                    break;

                case 5:
                    printSales(saleList, nSale, 0);
                    break;

                case 6:
                    printSales(saleList, nSale, 1);
                    break;

                case 7:
                    BestEmployeePeriodSearch(saleList, nSale);
                    break;

                case 8:
                    dateSearch(saleList, nSale);
                    break;

                case 9:
                    employeeSearch(saleList, nSale, empList, nEmp);
                    break;

                case 10:
                    periodSearch(saleList, nSale);
                    break;

                case 0:
                    reportMenu = false;
                    break;
                }
            }

            break;
        }
        case 0:
            return 0;
        }
    }
}
