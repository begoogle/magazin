#include <iostream>
#include <Windows.h>

double basket = 0;
int onion = 0;
int parsley = 0;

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
			onion += sum;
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
			parsley += sum;
		}

		std::cout << "Сумма вашей корзины: " << basket << "\n";

		system("pause");
		system("cls");
	}
}

int Result()
{
	if (basket > 999)
	{
		basket -= basket * 0.13;
		std::cout << "Ваша сумма привышает 999 рублей, скидка 13%\n";
	}

	while (parsley > 2)
	{
		basket -= basket * 0.05;
		parsley /= 3;
	}

	

	while (onion > 3)
	{
		basket -= 50;
		onion /= 4;
	}
	
	if (parsley > 2)
	{
		std::cout << "Сработала акция (3 патрушковых чая - 5% скидки на них)\n";
	}

	if (onion > 3)
	{
		std::cout << "Сработала акция (4 луковый сок - бесплатно)\n";
	}

	std::cout << "Ваша сумма корзины: " << basket << "\n";

	std::cout << "Закончить покупку?\n";
	std::cout << "Да - 0  Нет - 1\n";
	int num;
	std::cin >> num;

	if (num == 0)
	{
		basket *= 0;
		onion *= 0;
		parsley *= 0;
		return 0;
	}
	else if (num == 1)
	{
		return 0;
	}

	return 0;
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
			Result();
		}
	}
	
	return 0;
}


