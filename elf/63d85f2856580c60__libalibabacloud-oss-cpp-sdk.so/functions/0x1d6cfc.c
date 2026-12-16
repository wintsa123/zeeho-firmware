// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x1d6cfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<void*, std::allocator<void*> >::~_Vector_base() */

_Vector_base<void*,std::allocator<void*>> * __thiscall
std::_Vector_base<void*,std::allocator<void*>>::~_Vector_base
          (_Vector_base<void*,std::allocator<void*>> *this)

{
  _M_deallocate(this,*(void ***)this,*(int *)(this + 8) - *(int *)this >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
