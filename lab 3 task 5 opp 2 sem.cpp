#include <iostream>
#include <string>

using namespace std;

class Product {
private:
    // Private data members
    string name;
    double price;
    int quantity;

public:
    // --- Setters with Validation ---

    void setName(string n) {
        if (n != "") {
            name = n;
        } else {
            cout << "Error: Name cannot be empty." << endl;
        }
    }

    void setPrice(double p) {
        if (p > 0) {
            price = p;
        } else {
            cout << "Error: Price must be greater than 0." << endl;
        }
    }

    void setQuantity(int q) {
        if (q >= 0) {
            quantity = q;
        } else {
            cout << "Error: Quantity cannot be negative." << endl;
        }
    }

    // --- Getters ---

    string getName() {
        return name;
    }

    double getPrice() {
        return price;
    }

    int getQuantity() {
        return quantity;
    }
};

int main() {
    Product p;

    // Testing validation (Should print error messages)
    p.setName(""); 
    p.setPrice(-50); 
    p.setQuantity(-2); 

    // Setting valid values
    p.setName("Laptop");
    p.setPrice(1200.50);
    p.setQuantity(5);

    // Displaying values using getters
    cout << "\nProduct: " << p.getName() << endl;
    cout << "Price: $" << p.getPrice() << endl;
    cout << "Quantity: " << p.getQuantity() << endl;

    return 0;
}#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	return 0;
}
