// 功能：list：在末尾添加元素。
// 名称：push_back
// 地址：0xc1194
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*> >
   >::push_back(std::pair<char, char const*>&&) */

void __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
push_back(list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this,
         pair *param_1)

{
  undefined4 uVar1;
  type *ptVar2;

  uVar1 = end(this);
  ptVar2 = move<std::pair<char,char_const*>&>(param_1);
  _M_insert<std::pair<char,char_const*>>(this,uVar1,ptVar2);
  return;
}
