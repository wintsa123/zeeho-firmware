// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x3530ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::~_Vector_base() */

_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> * __thiscall
std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::~_Vector_base
          (_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this)

{
  _M_deallocate(this,*(uchar **)(this + 4),*(int *)(this + 0xc) - *(int *)(this + 4));
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
