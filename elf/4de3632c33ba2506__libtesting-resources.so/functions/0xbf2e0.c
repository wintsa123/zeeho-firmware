// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xbf2e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::push_back(char*&&) */

void __thiscall
std::vector<char*,std::allocator<char*>>::push_back
          (vector<char*,std::allocator<char*>> *this,char **param_1)

{
  type *ptVar1;

  ptVar1 = move<char*&>(param_1);
  emplace_back<char*>(this,(char **)ptVar1);
  return;
}
