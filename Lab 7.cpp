
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = nullptr; 
    }
};

class Stack {
private:
    Node* top;    
    bool empty;    

public:
    Stack() {
        top = nullptr;
        empty = true;
    }

    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
        empty = false;
        cout << value << " pushed.\n";
    }

    void pop() {
        if (empty) {
            cout << "Stack is empty.\n";
            return;
        }

        cout << "Popped: " << top->data << endl;
        Node* temp = top;
        top = top->next;
        delete temp;

        if (top == nullptr)
            empty = true;
    }

    void peek() {
        if (empty) {
            cout << "Stack empty.\n";
            return;
        }
        cout << "Top element: " << top->data << endl;
    }

    bool isEmpty() {
        return empty;  
    }
};

int main() {
    Stack s;
    int choice, value;

    while (true) {
        cout << "1. Push\n2. Pop\n3. Peek\n4. Check Empty\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.peek();
                break;

            case 4:
                if (s.isEmpty())
                    cout << "Stack is empty.\n";
                else
                    cout << "Stack is not empty.\n";
                break;

            case 5:
                return 0;

            default:
                cout << "Invalid choice.\n";
        }
    }
}
