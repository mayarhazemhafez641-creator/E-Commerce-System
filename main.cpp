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
     
    Product(int i, string n, double p, int s) {
        id = i;
        name = n;
        price = p;
        stock = s;
    }
    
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
    
    Customer(int i, string n, string e) {
        id = i;
        name = n;
        email = e;
    }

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

    Order(int i, int cid) {
        id = i;
        customerId = cid;
        total = 0.0;
    }

    void calculateTotal(vector<Product>& products) {
         total = 0.0;
        for( int i = 0; i < items.size(); i++)
        {
            for( int j =0; j < products.size(); j++)
            {
                if(items[i].productId == products[j].id)
                {
                    total += products[j].price * items[i].quantity;
                    break;
                }
            }
        }
    }

    void display(vector<Product>& products) {
        cout << "Order ID: " << id << " | " << "Customer: "
             << customerId << " | " << "Total: $" << total << endl;
        
        for( int i = 0; i < items.size(); i++)
        {
            for( int j =0; j < products.size(); j++)
            {
                if(items[i].productId == products[j].id)
                {
                    cout << "  - " <<products[j].name << " (" << "x" << items[i].quantity << ")"<< 
                                                         " @ $" << products[j].price << endl;
                    break;
                }
            }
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

    void addProduct(string name, double price, int stock) {
        Product newProduct(nextProductId, name, price, stock);
        nextProductId++;
        products.push_back(newProduct);
        cout << "Added product: " << newProduct.name << endl;
    }

    void addCustomer(string name, string email) {
        Customer newCustomer(nextCustomerId, name, email);
        nextCustomerId++;
        customers.push_back(newCustomer);
        cout << "Added customer: " << newCustomer.name << endl;
    }

    void createOrder(int customerId) {
        Order newOrder(nextOrderId, customerId);
        nextOrderId++;
        orders.push_back(newOrder);
        for(int i = 0; i < customers.size(); i++)
        {
            if( customers[i].id == customerId )
            {
                 customers[i].orderIds.push_back(newOrder.id);
                 break;
            }
        }
        cout << "Created order #" << newOrder.id << endl;
    }

    // TODO: Complete addToOrder
    void addToOrder(int orderId, int productId, int quantity) {
        for( int i = 0; i < orders.size(); i++)
        {
            if(orders[i].id == orderId)
            {
                OrderItem newOrderItem(productId, quantity);
                orders[i].items.push_back(newOrderItem);
                cout << "Added product #" << newOrderItem.productId
                     << " to order #" << orderId << endl;
                return ;     
            }
        }
        cout << "Order not found!" << endl;
    }

    void displayAll() {
        cout << "\n=== PRODUCTS ===" << endl;
        for(int i = 0; i < products.size(); i++)
        {
            products[i].display();
        }

        cout << "\n=== CUSTOMERS ===" << endl;
        for(int i = 0; i < customers.size(); i++)
        {
            customers[i].display();
        }
        
        cout << "\n=== ORDERS ===" << endl;
        for(int i = 0; i < orders.size(); i++)
        {
            orders[i].calculateTotal(products);
            orders[i].display(products);
            cout << endl;
        }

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
