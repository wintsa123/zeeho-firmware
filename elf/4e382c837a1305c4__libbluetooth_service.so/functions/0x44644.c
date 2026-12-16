// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x44644
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned int, std::allocator<unsigned int> >::~_Vector_base() */

_Vector_base<unsigned_int,std::allocator<unsigned_int>> * __thiscall
std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
          (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
