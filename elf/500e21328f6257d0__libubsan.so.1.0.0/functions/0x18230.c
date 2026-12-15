// 功能：将调用转交给 FUN_00017f90。
// 名称：__ubsan_handle_dynamic_type_cache_miss
// 地址：0x18230
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_dynamic_type_cache_miss
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00017f90(param_1,param_2,param_3,0);
  return;
}
