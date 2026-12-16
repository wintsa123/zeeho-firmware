// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x23a700
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >::_Vector_impl::_Vector_impl(std::_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >::_Vector_impl&&) */

_Vector_impl * __thiscall
std::
_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::_Vector_impl::_Vector_impl(_Vector_impl *this,_Vector_impl *param_1)

{
  type *ptVar1;

  move<std::_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::_Vector_impl&>
            (param_1);
  allocator<std::__cxx11::regex_traits<char>::_RegexMask>::allocator((allocator *)this);
  ptVar1 = move<std::_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::_Vector_impl&>
                     (param_1);
  _Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
  ::_Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this,(_Vector_impl_data *)ptVar1);
  return this;
}
