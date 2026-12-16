// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x246d78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::_Vector_impl::_Vector_impl(std::allocator<std::pair<char, char> > const&) */

_Vector_impl * __thiscall
std::_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::_Vector_impl::
_Vector_impl(_Vector_impl *this,allocator *param_1)

{
  allocator<std::pair<char,char>>::allocator((allocator *)this);
  _Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::_Vector_impl_data::
  _Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
