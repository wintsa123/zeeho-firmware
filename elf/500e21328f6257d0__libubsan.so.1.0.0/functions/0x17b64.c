// 功能：将调用转交给 FUN_00015dbc。
// 名称：__ubsan_handle_vla_bound_not_positive
// 地址：0x17b64
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_vla_bound_not_positive(undefined4 param_1,undefined4 param_2)

{
  FUN_00015dbc(param_1,param_2,0);
  return;
}
