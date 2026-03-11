#include <iostream>
using namespace std;

typedef int Info;
struct Elem
{
	Elem* link;
	Info info;
};

void append(Elem*& head, int value);
int sumEven(Elem* head);
void printList(Elem* head);
void clearList(Elem*& head);

void append(Elem*& head, int value)
{

	if (head == nullptr)
	{
		head = new Elem;
		head->info = value;
		head->link = nullptr;
		return;
	}

	append(head->link, value);
}

int sumEven(Elem* head)
{

	if (head == nullptr)
		return 0;
	if (head->info % 2 == 0)
		return head->info + sumEven(head->link);
	else
		return sumEven(head->link);
}


void printList(Elem* head)
{
	Elem* tmp = head;

	if (tmp == nullptr) {
		cout << "nullptr" << endl;
		return;
	}
		cout << tmp->info << " -> ";
		
		printList(head -> link);
}

void clearList(Elem*& head)
{
	if (head == nullptr)
		return;


	clearList(head->link);
	delete head;
	head = nullptr;
}

int main()
{
	Elem* head = nullptr;
	append(head, 1);
	append(head, 2);
	append(head, 3);
	append(head, 4);
	append(head, 5);


	cout << "List: ";
	printList(head);

	cout << "Sum of even numbers: " << sumEven(head) << endl;

	clearList(head);
	return 0;
}
