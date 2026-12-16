// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x22e29e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned int, std::allocator<unsigned int> >::_Vector_base() */

_Vector_base<unsigned_int,std::allocator<unsigned_int>> * __thiscall
std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
          (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
