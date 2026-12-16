// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x351a6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned
   char>*> >::~_Vector_base() */

_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>> *
__thiscall
std::
_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
~_Vector_base(_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
              *this)

{
  _M_deallocate(this,*(Array ***)this,*(int *)(this + 8) - *(int *)this >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
