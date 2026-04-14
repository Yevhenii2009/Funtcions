#ifndef SALES_ITEM_H
#define SALES_ITEM_H

#include <string>
#include <iostream>

class Sales_item {
public:
    // Конструкторы
    Sales_item() : bookNo(""), units_sold(0), revenue(0.0) {}
    Sales_item(const std::string& book, unsigned units, double price)
        : bookNo(book), units_sold(units), revenue(units* price) {
    }

    // Получить ISBN
    std::string isbn() const {
        return bookNo;
    }

    // Перегрузка оператора +
    Sales_item operator+(const Sales_item& rhs) const {
        Sales_item sum = *this;
        sum.units_sold += rhs.units_sold;
        sum.revenue += rhs.revenue;
        return sum;
    }

    // Друзья для ввода/вывода
    friend std::istream& operator>>(std::istream& in, Sales_item& item);
    friend std::ostream& operator<<(std::ostream& out, const Sales_item& item);

private:
    std::string bookNo;     // ISBN
    unsigned units_sold;    // количество проданных экземпляров
    double revenue;         // выручка
};

inline std::istream& operator>>(std::istream& in, Sales_item& item) {
    double price = 0.0;
    in >> item.bookNo >> item.units_sold >> price;
    item.revenue = item.units_sold * price;
    return in;
}

inline std::ostream& operator<<(std::ostream& out, const Sales_item& item) {
    out << item.bookNo << " "
        << item.units_sold << " "
        << item.revenue;
    return out;
}

#endif
