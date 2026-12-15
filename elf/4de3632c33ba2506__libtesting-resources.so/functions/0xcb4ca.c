// 功能：原样返回传入的 this。
// 名称：_M_get_Node_allocator
// 地址：0xcb4ca
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >::_M_get_Node_allocator() */

_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> * __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_get_Node_allocator
          (_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this
          )

{
  return this;
}
