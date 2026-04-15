#include <iostream>
#include <string>
using namespace std;

int main() {
    string name, cheapest;
    double price, minPrice = 999999;

    for (int i = 1; i <= 3; i++) {
        cout << "Product " << i << " - name: ";
        getline(cin, name);

        cout << "Product " << i << " - price: ";
        cin >> price;
        cin.ignore();

        if (price < minPrice) {
            minPrice = price;
            cheapest = name;
        }
    }

    cout << "\nCheapest: " << cheapest << " (" << minPrice << " UAH)";
    return 0;
}