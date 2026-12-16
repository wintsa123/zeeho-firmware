// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x2f550c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, std::allocator<unsigned char>
   >::_Vector_base(std::allocator<unsigned char> const&) */

_Vector_base<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_base
          (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return this;
}
