// 功能：把 list 的元素计数增加给定增量 n。
// 名称：_M_inc_size
// 地址：0xcb596
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >::_M_inc_size(unsigned int) */

void __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_inc_size(_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
            *this,uint param_1)

{
  *(uint *)(this + 8) = *(int *)(this + 8) + param_1;
  return;
}
