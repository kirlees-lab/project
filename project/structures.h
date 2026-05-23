#pragma once

struct employee
{
    char Name[20];
    char LastName[20];
    char Patronymic[20];
    char Function[20];
    char Phone[20];
    char Email[50];
};

struct car
{
    char Producer[20];
    int year;
    char model[20];
    int CostPrice;
    int PotentialPrice;
};

struct date {
    int day;
    int month;
    int year;
};
struct sale
{
    employee employee;
    car car;
    date date;
    int salePrice;
};