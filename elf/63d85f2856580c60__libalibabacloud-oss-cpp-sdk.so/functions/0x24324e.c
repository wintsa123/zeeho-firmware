// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x24324e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::_Vector_base() */

_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> * __thiscall
std::_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
_Vector_base(_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
             *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
