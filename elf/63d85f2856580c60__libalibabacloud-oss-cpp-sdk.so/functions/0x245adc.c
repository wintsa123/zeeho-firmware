// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x245adc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >::_Vector_base(unsigned int,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> const&) */

_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
* __thiscall
std::
_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::_Vector_base(_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
               *this,uint param_1,allocator *param_2)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
  _M_create_storage(this,param_1);
  return this;
}
