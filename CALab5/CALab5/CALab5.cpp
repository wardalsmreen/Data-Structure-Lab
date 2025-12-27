#include <iostream>
#include <string>
using namespace std;

class Employee
{
public:
	string EmployeeId;
	string EmployeeName;
	int EmployeeSalary;
	Employee* Next;
};

class ListOfEmployees
{
public:
	Employee* Head;

	ListOfEmployees()
	{
		Head = NULL;
	}
	void InsertAtTheFront(string id, string name, int salary)
	{
		Employee* newEmployee = new Employee;
		newEmployee->EmployeeId = id;
		newEmployee->EmployeeName = name;
		newEmployee->EmployeeSalary = salary;
		newEmployee->Next = Head;
		Head = newEmployee;
	}

	void InsertAfterGivenEmployee(string id, string name, int salary, string givenId)
	{
		if (Head == NULL)
		{
			cout << "List is empty so I will insert at the first";
			InsertAtTheFront(id, name, salary);
		}
		else
		{
			Employee* newHead = Head;
			while (newHead != NULL && newHead->EmployeeId != givenId)
			{
				newHead = newHead->Next;
			}
			if (newHead == NULL)
			{
				cout << "Item not found!..\n";
				return;
			}
			Employee* newEmployee = new Employee;
			newEmployee->EmployeeId = id;
			newEmployee->EmployeeName = name;
			newEmployee->EmployeeSalary = salary;
			newEmployee->Next = newHead->Next;
			newHead->Next = newEmployee;
		}
	}

	void InsertAtTheEnd(string id, string name, int salary)
	{
		if (Head == NULL)
		{
			cout << "List is empty so I will insert at the first";
			InsertAtTheFront(id, name, salary);
		}
		else
		{
			Employee* newHead = Head;
			while (newHead->Next != NULL)
			{
				newHead = newHead->Next;
			}
			Employee* newEmployee = new Employee;
			newEmployee->EmployeeId = id;
			newEmployee->EmployeeName = name;
			newEmployee->EmployeeSalary = salary;
			newEmployee->Next = NULL;
			newHead->Next = newEmployee;
		}
	}

	void InsertBeforeGivenEmployee(string id, string name, int salary, string givenId)
	{
		if (Head == NULL)
		{
			cout << "List is empty so I will insert at the first";
			InsertAtTheFront(id, name, salary);
		}
		else
		{
			if (Head->EmployeeId == givenId)
			{
				InsertAtTheFront(id, name, salary);
			}
			else
			{
				Employee* newHead = Head;
				while (newHead->Next != NULL && newHead->Next->EmployeeId != givenId)
				{
					newHead = newHead->Next;
				}
				if (newHead->Next == NULL)
				{
					cout << "Item not found!..\n";
					return;
				}
				Employee* newEmployee = new Employee;
				newEmployee->EmployeeId = id;
				newEmployee->EmployeeName = name;
				newEmployee->EmployeeSalary = salary;
				newEmployee->Next = newHead->Next;
				newHead->Next = newEmployee;
			}
		}
	}

	void Display()
	{
		Employee* newHead = Head;
		while (newHead != NULL)
		{
			cout << newHead->EmployeeId << " || " << newHead->EmployeeName << " || "
				<< newHead->EmployeeSalary << "\n";
			newHead = newHead->Next;
		}
	}

	int NumberOfListElements()
	{
		int counter = 0;
		if (Head == NULL)
		{
			return counter;
		}
		else
		{
			Employee* newHead = Head;
			while (newHead != NULL)
			{
				counter++;
				newHead = newHead->Next;
			}
			return counter;
		}
	}

	void FoundHighestSalary()
	{
		if (Head == NULL)
		{
			cout << "List is empty you should insert elements..\n";
		}
		else
		{
			
			
			Employee* newHead = Head;
			Employee* newEmployee = newHead;
			while(newHead != NULL)
			{
				if (newHead->EmployeeSalary > newEmployee->EmployeeSalary)
				{
					newEmployee = newHead;
				}
				newHead = newHead->Next;
			}
			cout << "The highest salary to: \n"
				<< newEmployee->EmployeeId << " || " 
				 << newEmployee->EmployeeName << " || " 
				<< newEmployee->EmployeeSalary << "\n";
		}
	}

	void DeleteFirstElement()
	{
		if (Head == NULL)
		{
			cout << "List is empty\n";
			return;
		}
		Employee* newHead = Head;
		Head = Head->Next;
		delete newHead;
	}

	void DeleteLastElement()
	{
		if (Head == NULL)
		{
			cout << "List is empty\n";
			return;
		}
		if (Head->Next == NULL) 
		{
			delete Head;
			Head = NULL;
			return;
		}
		Employee* newHead = Head;
		Employee* prev = NULL;
		while (newHead->Next != NULL)
		{
			prev = newHead;
			newHead = newHead->Next;
		}
		if (newHead == NULL)
		{
			cout << "no item found" << endl;
			return;
		}
		prev->Next = NULL;
		delete newHead;
	}

	void DeleteAfterGivenEmployee(string givenId)
	{
		if (Head == NULL)
		{
			cout << "List is empty\n";
			return;
		}
		Employee* newHead = Head;
		while (newHead != NULL && newHead->EmployeeId != givenId)
		{
			newHead = newHead->Next;
		}
		if (newHead == NULL || newHead->Next == NULL)
		{
			cout << "No element after given ID found.\n";
			return;
		}
		Employee* after = newHead->Next;
		newHead->Next = after->Next;
		delete after;
	}
	void DisplayReverse(Employee* node)
	{
		if (node == NULL)
		{
			return;
		}
		DisplayReverse(node->Next);
		cout << node->EmployeeId << " || " << node->EmployeeName << " || "
			<< node->EmployeeSalary << "\n";
	}
	void MergeLists(ListOfEmployees& l2)
	{
		if (Head == NULL)
		{
			Head = l2.Head;
			return;
		}
		Employee* temp = Head;
		while (temp->Next != NULL)
			temp = temp->Next;
		temp->Next = l2.Head;
	}

};

int main()
{
	ListOfEmployees l1;
	l1.InsertAtTheFront("157", "Ward", 450);
	l1.InsertAtTheFront("930", "Zaid", 530);
	l1.InsertAtTheFront("431", "Maen", 320);
	l1.InsertAtTheFront("112", "Sham", 100);
	l1.Display();
	cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	l1.InsertAfterGivenEmployee("101", "Leen", 710, "431");
	l1.Display();
	
	cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	l1.InsertAtTheEnd("445", "Anas", 525);
	l1.Display();

	cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	l1.InsertBeforeGivenEmployee("554", "Rama", 281, "101");
	l1.Display();

	cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	l1.FoundHighestSalary();

	cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	cout << "The number = " << l1.NumberOfListElements() << "\n";

	cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	l1.DeleteLastElement();
	l1.Display();

	cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	l1.DeleteFirstElement();
	l1.Display();

	cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	l1.DeleteAfterGivenEmployee("101");
	l1.Display();

	cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
	return 0;
}