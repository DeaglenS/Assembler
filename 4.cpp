/*
На промежутке от -128 до 127
Подсичтать количество таких пар чисел  X и Y
что X/Y дает остаток ноль
ответ вывести на экран
Вывести 200-ую пару чисел
*/
/*
#include <iostream>

int main()
{

	_int32 count = 0;
	signed _int8 X, Y;
	signed _int8 Xn, Yn;

	bool flag = false;
	//printf("%d", sizeof(X));

	_asm
	{
		mov X, -128 // цикл для первого числа
		M1:
		mov Y, -128 // цикл для второго числа
			M2 :

			cmp Y, 0 // на ноль делить нельзя
			je M3

			// тело цикла

			cmp X, -128 // нельзя -128 / -1, так как получается 128
			jne M11
			cmp Y, -1
			je M22

			M11 :


		// делим
		mov al, byte ptr X
			cbw // X -> ax
			idiv Y

			cmp ah, 0 // определяем равен ли остаток нулю
			jne M3

			M22 :
		inc count // счетчик увеличиваем

			cmp count, 200 // если счетчик равен 200 то идем дальше вниз
			jne M3

			//	cmp flag, 1 // если еще не найдено число с 200 номером то дальше идем вниз -- флаг нужен для вывода в Си
			//	je M3

			mov flag, 1 // сохраняем данные если 200 число
			mov al, X
			mov Xn, al
			mov al, Y
			mov Yn, al

			M3 :

		inc Y // конец цикла для второго числа
			cmp Y, 127
			jne M2

			inc X // конец цикла для второго числа
			cmp X, 127
			jne M1

	}


	printf("count = %d\n", count);

	if (flag)
		printf("%d  and  %d", Xn, Yn);
	else
		printf("less then 200");



	int i200, j200;
	bool flag200 = false;
	int n = 0;
	for (int i = -128; i < 127; i++)
	{

		for (int j = -128; j < 127; j++)
		{
			if (j != 0)
			{
				if (i % j == 0)
				{
					n++;

					if (n == 200)
					{
						flag200 = true;
						i200 = i;
						j200 = j;
					}
				}
			}

		}
	}
	printf("\n\n\n");
	printf("\ncount  = %d\n", n);
	if (flag200 == true)
		printf("%d %d\n", i200, j200);
	else
		printf("less then 200");


	return 0;
}
*/
