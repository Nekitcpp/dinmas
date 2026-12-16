#include <iostream>
#include <Windows.h>

void Memory(int*& ptr, int size)
{
	ptr = new int[size];
}

void fillArr(int* ptr, int size)
{
	for (int i = 0; i < size; i++)
	{
		ptr[i] = rand() % 100;
	}
}

void printArr(int* ptr, int size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << ptr[i] << " ";
	}
	std::cout << "\n";
}

void delArr(int* ptr, int size)
{
	delete[] ptr;
	ptr = nullptr;
}

void addElement(int*& ptr, int& size, int element)
{
	int* temp = new int[size + 1];

	for (int i = 0; i < size; i++)
	{
		temp[i] = ptr[i];
	}
	temp[size] = element;
	delete[] ptr;
	ptr = temp;
	size++;
}

void insElement(int*& ptr, int& size, int element, int index)
{
	if (index < 0 || index > size)
	{
		std::cout << "Индекс неверный\n";
		return;
	}
	int* temp = new int[size + 1];
	for (int i = 0; i < index; i++)
	{
		temp[i] = ptr[i];
	}
	temp[index] = element;
	for (int i = index; i < size; i++)
	{
		temp[i + 1] = ptr[i];
	}

	delete[] ptr;
	ptr = temp;
	size++;
}

void removeElement(int*& ptr, int& size, int index)
{
	if (index < 0 || index >= size)
	{
		std::cout << "Индекс неверный\n";
		return;
	}
	int* temp = new int[size - 1];
	for (int i = 0; i < index; i++)
	{
		temp[i] = ptr[i];
	}

	for (int i = index + 1; i < size; i++)
	{
		temp[i - 1] = ptr[i];
	}

	delete[] ptr;
	ptr = temp;
	size--;
}

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	srand(time(NULL));

	int size = 5;
	int* ptr = nullptr;
	int element = 0;
	int index = 0;

	Memory(ptr, size);
	fillArr(ptr, size);

	std::cout << "Исходный массив: ";
	printArr(ptr, size);

	std::cout << "\nЭлемент для добавления: ";
	std::cin >> element;

	addElement(ptr, size, element);

	std::cout << "После добавления: ";
	printArr(ptr, size);

	std::cout << "Элемент для вставки: ";
	std::cin >> element;
	std::cout << "Индекс для вставки";
	std::cin >> index;

	insElement(ptr, size, element, index);
	std::cout << "После вставки: ";
	printArr(ptr, size);

	std::cout << "Индекс элемента для удаления: ";
	std::cin >> index;

	removeElement(ptr, size, index);
	std::cout << "После удаления: ";
	printArr(ptr, size);

	delArr(ptr, size);
	std::cout << "Массив удален\n\n";

	return 0;
}