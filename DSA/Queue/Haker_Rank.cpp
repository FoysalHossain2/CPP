#include <bits/stdc++.h>

using namespace std;


class Node
{
public:
    int val;
    Node* prev;
    Node* next;

    Node(int val)
    {
        this->val = val;
        this->prev = NULL;
        this->next = NULL;
    }
};

int main()
{
    int Q;
    cin >> Q;

    Node* head = NULL;
    Node* tail = NULL;

    while (Q--)
    {
        int X, V;
        cin >> X >> V;
        
        int sz = 0;
        Node* temp = head;

        while (temp != NULL)
        {
            sz++;
            temp = temp->next;
        }


        if (X > sz)
        {
            cout << "Invalid" << endl;
            continue;
        }

        Node* newNode = new Node(V);


        if (X == 0)
        {
            if (head == NULL)
            {
                head = newNode;
                tail = newNode;
            }
            else
            {
                newNode->next = head;
                head->prev = newNode;
                head = newNode;
            }
        }

        else if (X == sz)
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }

        else
        {
            Node* temp = head;

            for (int i = 0; i < X - 1; i++)
            {
                temp = temp->next;
            }

            newNode->next = temp->next;
            newNode->prev = temp;

            temp->next->prev = newNode;
            temp->next = newNode;
        }

        cout << "L -> ";

        Node* temp1 = head;

        while (temp1 != NULL)
        {
            cout << temp1->val << " ";
            temp1 = temp1->next;
        }

        cout << endl;

        cout << "R -> ";

        Node* temp2 = tail;

        while (temp2 != NULL)
        {
            cout << temp2->val << " ";
            temp2 = temp2->prev;
        }

        cout << endl;
    }

    return 0;
}
