#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

class LinkedList
{
private:
    Node *head;

public:
    LinkedList()
    {
        head = NULL;
    }

    void append(int value)
    {
        Node *newnode = new Node(value);

        if (head == NULL)
        {

            head = newnode;
            return;
        }
        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }

    void inserAtBeginning(int value)
    {
        Node *newnode = new Node(value);
        newnode->next = head;
        head = newnode;
    }

    void display()
    {
        Node *temp = head;
        cout << "Linked List: ";
        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    void serach(int key)
    {
        Node *temp = head;
        int position = 1;

        while (temp != NULL)
        {
            if (temp->data == key)
            {
                cout << "Element" << key << " Found at Position " << position << endl;
                return;
            }
            temp = temp->next;
            position++;
        }
        cout << " Element not Found " << endl;
    }

    void deletebyvalue(int key)
    {

        if (head == NULL)
        {
            cout << " List is empty!" << endl;
            return;
        }
        if (head->data == key)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
            cout << "Node Delete successfully" << endl;
            return;
        }

        Node *current = head;
        while (current->next != NULL && current->next->data != key)
        {
            current = current->next;
        }

        if (current->next == NULL)
        {
            cout << " value not found" << endl;
        }
        else
        {
            Node *temp = current->next;
            current->next = temp->next;
            delete temp;

            cout << " Node deleted successfully" << endl;
        }
    }

    void reverse()
    {
        Node *prev = NULL;
        Node *current = head;
        Node *next = NULL;

        while (current != NULL)
        {
            next = current->next;
            current->next = prev;
            prev = current;
            current = prev;
        }
        head = prev;
        cout << " Linked List reversed successfully" << endl;
    }
};

int main()
{
    LinkedList List;
    List.append(10);
    List.append(20);
    List.append(30);
    List.display();

    List.inserAtBeginning(5);
    List.display();

    List.serach(20);
    List.serach(50);

    List.deletebyvalue(20);
    List.display();

    List.reverse();
    List.display();

    return 0;
}