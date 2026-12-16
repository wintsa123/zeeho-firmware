// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_init_functor
// 地址：0x21f3e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(unsigned int, long long, long long,
   void*)>::_M_init_functor(std::_Any_data&, void (*&&)(unsigned int, long long, long long, void*),
   std::integral_constant<bool, true>) */

void std::_Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::
     _M_init_functor(_Any_data *param_1,_func_void_uint_longlong_longlong_void_ptr *param_2)

{
  type *ptVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  ptVar1 = move<void(*&)(unsigned_int,long_long,long_long,void*)>(param_2);
  uVar4 = *(undefined4 *)ptVar1;
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(4,pvVar2);
  *puVar3 = uVar4;
  return;
}
