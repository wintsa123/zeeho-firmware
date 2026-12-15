// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x3ec8ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char>
   >::_Vector_base(std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char> >&&) */

_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> * __thiscall
std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_base
          (_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,
          _Vector_base *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,(_Vector_impl *)param_1);
  return this;
}
