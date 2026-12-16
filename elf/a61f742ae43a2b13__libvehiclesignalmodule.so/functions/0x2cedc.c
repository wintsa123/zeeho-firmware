// 功能：_Vector_base：创建内部存储。
// 名称：_M_create_storage
// 地址：0x2cedc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<int, std::allocator<int> >::_M_create_storage(unsigned int) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_M_create_storage
          (_Vector_base<int,std::allocator<int>> *this,uint param_1)

{
  void *pvVar1;

  pvVar1 = (void *)0x0;
  if (param_1 != 0) {
    if (0x1fffffff < param_1) {
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(param_1 * 4);
  }
  *(void **)this = pvVar1;
  *(void **)(this + 4) = pvVar1;
  *(void **)(this + 8) = (void *)((int)pvVar1 + param_1 * 4);
  return;
}
