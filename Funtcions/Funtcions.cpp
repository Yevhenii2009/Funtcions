#include <iostream>
#include "Sales_item.h"

int main() {
    Sales_item currItem, item;

    //Check the data 
    if (std::cin >> currItem) {
        int count = 1; 

        while (std::cin >> item) {
            if (item.isbn() == currItem.isbn()) {
                ++count; // same ISBN
            }
            else {
                std::cout << currItem.isbn()
                    << " occurs " << count << " times"
                    << std::endl;
                currItem = item;
                count = 1;
            }
        }
        std::cout << currItem.isbn()
            << " occurs " << count << " times"
            << std::endl;
    }
    else {
        std::cerr << "No data!" << std::endl;
        return -1;
    }

    return 0;
}