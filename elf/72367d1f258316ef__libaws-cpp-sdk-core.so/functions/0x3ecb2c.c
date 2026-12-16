// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x3ecb2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::_Vector_base(unsigned
   int, Aws::Crt::StlAllocator<unsigned char> const&) */

_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> * __thiscall
std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_base
          (_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,uint param_1,
          StlAllocator *param_2)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
  _M_create_storage(this,param_1);
  return this;
}
