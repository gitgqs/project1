#define  _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
/*int main()
  {
	 
	 return 0;	
  }
  */ //每一个程序都必须有的代码


// printf("%d",12+31) %d代表引号后面的内容
/*
变量：
int price= 0
*/
//#include <stdio.h>
//int main()
//{
//	int price = 0;
//	
//	
//	printf("请输入：");
//	scanf_s("%d", &price);
//
//	int change = 100 - price;
//
//	printf("找你%d元。\n",change);
//	return 0;
//}


/*
全局变量
局部变量
*/
//int a = 100;
//int main()
//{
//	int a = 10;
//	printf("a=%d\n", a);//当全局变量和局部变量冲突，局部优先
//	return 0;
//}


//写一个代码，计算两个整数的和
//scanf是一个输入函数
//printf是一个输出函数
//int main()
//{
//	int num1 = 0;
//	int num2 = 0;
//	//输入两个整数
//	scanf("%d %d", &num1, &num2);
//	//求和
//	int sum = num1 + num2;
//	//输出
//	printf("%d\n", sum);
//	return 0;
//}

//变量的作用域
//声明来自外部的符号
extern int a;
void test()
{
	printf("test-->%d", a);
}
int main()
{
	test();
	{
		printf("a=%d\n", a);
	}
	printf("a=%d\n", a);
	return 0;
	
}
//变量生命周期≈作用域


