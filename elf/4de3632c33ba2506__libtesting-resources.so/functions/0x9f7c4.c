// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x9f7c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char
   const*, std::__cxx11::string > > >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<std::pair<char_const*,std::__cxx11::string>>::~allocator
            ((allocator<std::pair<char_const*,std::__cxx11::string>> *)this);
  return this;
}
