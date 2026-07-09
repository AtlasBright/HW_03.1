#include <iostream>


int arr_search (int* arr, int search_point, int size_arr){
    int l_index = 0;
    int r_index = size_arr;
    while (l_index < r_index){
        int mid = (l_index+r_index)/2;
        if (arr[mid] > search_point){
            r_index = mid;
        }
        else if (arr[mid] <= search_point){
            l_index = mid+1;
        }     
    }
    int search_res = size_arr - l_index;
    return search_res;

}


int main (){
    int arr[] = {14, 16, 19, 32, 32, 32, 56, 69, 72};
    int user_search_point;
    int size = sizeof(arr) / sizeof(arr[0]);
    std::cout << "Введите точку отсчёта: ";
    std::cin >>user_search_point;
    std::cout << "Количество элементов в массиве больших, чем " << user_search_point << ": "
    << arr_search(arr, user_search_point,size);



    return 0;
}