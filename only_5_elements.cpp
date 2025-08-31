/*Задача 3
Что нужно сделать
С клавиатуры вводятся числа. Когда пользователь вводит «−1», необходимо выводить на экран пятое по возрастанию число среди введённых. 
Когда пользователь вводит «−2», программа завершает работу.

Пример
Ввод: 7 5 3 1 2 4 6 −1

Вывод: 5 (в отсортированном виде введённые числа выглядят так: {1, 2, 3, 4, 5, 6, 7})

Ввод: 1 1 1 −1

Вывод: 2 (в отсортированном виде введённые числа выглядят так: {1, 1, 1, 1, 2, 3, 4, 5, 6, 7})

Ввод: −2

Завершение программы

Важная часть задания — оптимальное использование ресурсов. Для решения этой задачи достаточно хранить в векторе только пять наименьших элементов.

Например, если мы храним массив [1,3,5,7,9] и вводим число 15 — его можно отбросить, так как оно уже никогда не будет пятым в ряду введённых чисел.
А если вводится число 8, массив должен поменяться на [1,3,5,7,8], и теперь всё, что больше 8, можно игнорировать.*/

#include <iostream>
#include <vector>

using namespace std;

int main()
{
	int userInput = 0;
	int findPosition = 0;
	bool itsWork = true;
	vector<int> inputsNum;

	while (itsWork) {
		cout << " Input number: ";
		cin >> userInput;
		
		switch (userInput)
		{
		case -1:
			if (inputsNum.size() == 5)
			{
				cout << inputsNum[4] << " " << " \n";
			}
			break;
		case -2:
			itsWork = false;
			break;
		default:

			if (inputsNum.size()  == 0)
			{
				inputsNum.push_back(userInput);
			}
			else
			{
				for (size_t i = 0; i < inputsNum.size(); i++)
				{
					if (inputsNum[i] < userInput)
					{
						findPosition = i;
					}

				}
				inputsNum.insert(inputsNum.cbegin() + 1 + findPosition, userInput);
				findPosition = 0;
				while (inputsNum.size() > 5)
				{
					inputsNum.pop_back();
				}
				break;
			}
		}
	}
}
