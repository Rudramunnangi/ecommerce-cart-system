#include <iostream>
#include <vector>
#include <map>
#include <iomanip>
using namespace std;

struct Product {
    int id;
    string name;
    float price;
};

int main() {
    vector<Product> products = {
        {1, "Laptop", 50000},
        {2, "Mobile", 20000},
        {3, "Headphones", 2000},
        {4, "Keyboard", 1500}
    };

    map<int, int> cart;
    int choice, id, qty;

    do {
        cout << "\n===== E-Commerce Cart System =====\n";
        cout << "1. Display Products\n";
        cout << "2. Add to Cart\n";
        cout << "3. View Cart\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\nAvailable Products:\n";
                for (auto p : products) {
                    cout << p.id << ". " << p.name << " - Rs." << p.price << endl;
                }
                break;

            case 2:
                cout << "Enter Product ID: ";
                cin >> id;
                cout << "Enter Quantity: ";
                cin >> qty;
                cart[id] += qty;
                cout << "Item Added Successfully!\n";
                break;

            case 3: {
                float total = 0;
                cout << "\nCart Items:\n";
                for (auto item : cart) {
                    for (auto p : products) {
                        if (p.id == item.first) {
                            float cost = p.price * item.second;
                            total += cost;
                            cout << p.name << " x " << item.second
                                 << " = Rs." << cost << endl;
                        }
                    }
                }
                cout << "Total Bill = Rs." << total << endl;
                break;
            }

            case 4:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }
    } while (choice != 4);

    return 0;
}
