// 功能：_Vector_base：创建内部存储。
// 名称：_M_create_storage
// 地址：0xfa344
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, std::allocator<unsigned char> >::_M_create_storage(unsigned int)
    */

void __thiscall
std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage
          (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  void *pvVar1;

  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if ((int)param_1 < 0) {
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(param_1);
  }
  *(void **)this = pvVar1;
  *(void **)(this + 4) = pvVar1;
  *(uint *)(this + 8) = (int)pvVar1 + param_1;
  return;
}
