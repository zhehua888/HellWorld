#include <iostream>
using namespace std;

//小亮sort函数注释
void sort(int arr[] , int size)
{
    int temp = 0;
    bool flag = false;
    for(int i=0;i<size-1;i++)
    {
        for(int j=0;j<size-i-1;j++)
        {
		//小张修改排序代码，从小到大
            if(arr[j] < arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = true;
            }
        }
        if(!flag) break;
    }
}

int main()
{
	//小张添加注释
    int arr[] = {10 , 20 , 30 , 40};
    int size = sizeof(arr) / sizeof(arr[0]);
    sort(arr , size);
    return 0;
}
