// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x1a4f4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, std::allocator<unsigned char> >::~_Vector_base() */

_Vector_base<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
          (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *this)

{
  _M_deallocate(this,*(uchar **)this,*(int *)(this + 8) - *(int *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
