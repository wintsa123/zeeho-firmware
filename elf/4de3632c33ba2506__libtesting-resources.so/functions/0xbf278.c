// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0xbf278
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<char*, std::allocator<char*> >::~_Vector_base() */

_Vector_base<char*,std::allocator<char*>> * __thiscall
std::_Vector_base<char*,std::allocator<char*>>::~_Vector_base
          (_Vector_base<char*,std::allocator<char*>> *this)

{
  _M_deallocate(this,*(char ***)this,*(int *)(this + 8) - *(int *)this >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
