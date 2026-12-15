// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0xa008c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char
   const*, std::__cxx11::string > > >::_M_get_Tp_allocator() const */

_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
* __thiscall
std::
_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::_M_get_Tp_allocator
          (_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
           *this)

{
  return this;
}
