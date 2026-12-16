// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x237894
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<std::__cxx11::regex_traits<char>::_RegexMask>::~allocator
            ((allocator<std::__cxx11::regex_traits<char>::_RegexMask> *)this);
  return this;
}
