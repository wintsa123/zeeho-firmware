// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xc2502
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::push_back(int&&) */

void __thiscall
std::vector<int,std::allocator<int>>::push_back(vector<int,std::allocator<int>> *this,int *param_1)

{
  type *ptVar1;

  ptVar1 = move<int&>(param_1);
  emplace_back<int>(this,(int *)ptVar1);
  return;
}
