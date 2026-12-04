#include <iostream>
#include <string>
#include <vector>
using namespace std;
// Cloning done
class Product {
public:
    int id;
    string name;
    double price;
    int stock;
     // Done
    // TODO: Complete constructor
    Product(int i, string n, double p, int s) {
        id = i;
        name = n;
        price = p;
        stock = s;
    }
    // Done
    // TODO: Complete display method
    void display() {
        cout << "ID: " << id << " | ";
        cout << name << " | ";
        cout << "Price: $" << price << " | ";
        cout << "Stock: " << stock << endl;
    }
};

class OrderItem {
public:
    int productId;
    int quantity;
    // Done
    // TODO: Complete constructor
    OrderItem(int pid, int qty) {
        productId = pid;
        quantity = qty;
    }
};

class Customer {
public:
    int id;
    string name;
    string email;
    vector<int> orderIds;
    // Done
    // TODO: Complete constructor
    Customer(int i, string n, string e) {
        id = i;
        name = n;
        email = e;
    }

    // TODO: Complete display method
    void display() {
        cout << "Customer ID: " << id << " | " << "Name: " << name << endl;
        cout << "Order History: ";
        for( int i = 0; i < orderIds.size(); i++ )
        {
            cout << orderIds[i] << " ";
        } 
        cout << endl;
    }
};

class Order {
public:
    int id;
    int customerId;
    vector<OrderItem> items;
    double total;
    OrderItem item;
    Product product;
    // Done
    // TODO: Complete constructor
    Order(int i, int cid) {
        id = i;
        customerId = cid;
        total = 0.0;
    }
    // Done
    // TODO: Complete calculateTotal
    void calculateTotal(vector<Product>& products) {
         total = 0.0;
        for( int i = 0; i < items.size(); i++)
        {
            if( poduct.id == item.productId)
            {
                total += (item.quantity*product.price);
                break;
            }
        }
    }

    // TODO: Complete display
    void display(vector<Product>& products) {
        cout << "Order ID: " << id << " | " << "Customer: "
             << customerId << " | " << "Total: $" << total << endl;

        if( product.id == item.productId)
            {
                cout << "  - " <<product.name << "x" << item.quantity << " $" << product.price << endl;
            }    
    }
};

class ECommerceSystem {
public:
    vector<Product> products;
    vector<Customer> customers;
    vector<Order> orders;
    int nextProductId = 1;
    int nextCustomerId = 1;
    int nextOrderId = 1;

    // TODO: Complete addProduct
    void addProduct(string name, double price, int stock) {
        // Your code here
    }

    // TODO: Complete addCustomer
    void addCustomer(string name, string email) {
        // Your code here
    }

    // TODO: Complete createOrder
    void createOrder(int customerId) {
        // Your code here
    }

    // TODO: Complete addToOrder
    void addToOrder(int orderId, int productId, int quantity) {
        // Your code here
    }

    void displayAll() {
        cout << "\n=== PRODUCTS ===" << endl;

        cout << "\n=== CUSTOMERS ===" << endl;
        
        cout << "\n=== ORDERS ===" << endl;

    }
};

int main() {
    ECommerceSystem shop;

    // Add sample products
    shop.addProduct("Laptop", 999.99, 10);
    shop.addProduct("Mouse", 19.99, 50);
    shop.addProduct("Keyboard", 49.99, 30);

    // Add sample customers
    shop.addCustomer("John Doe", "john@example.com");
    shop.addCustomer("Alice Smith", "alice@example.com");

    // Create orders
    shop.createOrder(1); // Order for John
    shop.addToOrder(1, 1, 1); // Laptop
    shop.addToOrder(1, 2, 2); // 2 Mouse

    shop.createOrder(2); // Order for Alice
    shop.addToOrder(2, 3, 1); // Keyboard

    // Display all data
    shop.displayAll();

    return 0;
}
