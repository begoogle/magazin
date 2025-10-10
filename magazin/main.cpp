#include <iostream>
#include <Windows.h>

int basket = 0;

int Fruit()
{
	int num, sum;

	while (true)
	{
		std::cout << "Введите 0 что бы выйти на главную...\n1) Яблочный - 30 руб.\n2) Апельсиновый - 35 руб.\n3) Абрикосовый - 40 руб.\n4) Грушевый - 40 руб.\nВыбеите напиток: ";
		std::cin >> num;

		if (num == 0)
		{
			system("cls");
			return 0;
		}
		
		std::cout << "Введите кол-во банок: ";
		std::cin >> sum;

		if (num == 1)
		{
			basket += 30 * sum;
		}
		else if (num == 2)
		{
			basket += 35 * sum;
		}
		else if (num == 3)
		{
			basket += 40 * sum;
		}
		else if (num == 4)
		{
			basket += 40 * sum;
		}
		

		std::cout << "Ваша корзина: " << basket << "\n";

		system("pause");
		system("cls");
	}
}

int Vegetable()
{
	int num, sum;

	while (true)
	{
		std::cout << "Введите 0 что бы выйти на главную...\n1) Томатный - 55 руб.\n2) Луковый - 50 руб.\n3) Огурчный - 65 руб.\nВыбеите напиток: ";
		std::cin >> num;

		if (num == 0)
		{
			system("cls");
			return 0;
		}

		std::cout << "Введите кол-во банок: ";
		std::cin >> sum;

		if (num == 1)
		{
			basket += 55 * sum;
		}
		else if (num == 2)
		{
			basket += 50 * sum;
		}
		else if (num == 3)
		{
			basket += 65 * sum;
		}

		std::cout << "Сумма вашей корзины: " << basket << "\n";

		system("pause");
		system("cls");
	}
}

int Teas()
{
	int num, sum;

	while (true)
	{
		std::cout << "Введите 0 что бы выйти на главную...\n1) Чесночный - 45 руб.\n2) Петрушковый - 50 руб.\nВыбеите напиток: ";
		std::cin >> num;

		if (num == 0)
		{
			system("cls");
			return 0;
		}

		std::cout << "Введите кол-во банок: ";
		std::cin >> sum;

		if (num == 1)
		{
			basket += 45 * sum;
		}
		else if (num == 2)
		{
			basket += 50 * sum;
		}

		std::cout << "Сумма вашей корзины: " << basket << "\n";

		system("pause");
		system("cls");
	}
}

int Discout()
{
	if (basket > 999)
	{
		return basket = basket * (13 / 100);
	}
}

int Result()
{
	std::cout << "Ваша сумма корзины: " << basket;

	if (basket > 999)
	{
		std::cout << "Ваша сумма привышает 999 рублей, скидка 13%, ваша сумма: " << Discout();
	}

}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	
	int answer, num;

	while (true)
	{
		std::cout << "Добро пожаловать магазин Azazin\n------------------------\n";
		std::cout << "Сумма вашей корзины: " << basket << "\n";
		std::cout << "Категории напитков: \n";
		std::cout << "1) Фруктовые\n2) Овощные\n3) Чаи\nДля завершения введите 4...";
		std::cout << "Выберите категорию: ";

		std::cin >> answer;

		system("cls");

		if (answer == 1)
		{
			Fruit();
		}
		else if (answer == 2)
		{
			Vegetable();
		}
		else if (answer == 3)
		{
			Teas();
		}
		else if (answer == 4)
		{

		}
	}
	
	return 0;
}

