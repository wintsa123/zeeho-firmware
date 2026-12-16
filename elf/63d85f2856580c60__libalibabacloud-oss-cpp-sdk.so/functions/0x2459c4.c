// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x2459c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<char, std::allocator<char> >::_Vector_base(unsigned int, std::allocator<char>
   const&) */

_Vector_base<char,std::allocator<char>> * __thiscall
std::_Vector_base<char,std::allocator<char>>::_Vector_base
          (_Vector_base<char,std::allocator<char>> *this,uint param_1,allocator *param_2)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
  _M_create_storage(this,param_1);
  return this;
}
