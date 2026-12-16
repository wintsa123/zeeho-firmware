// 功能：将调用转交给 FUN_0001608c。
// 名称：__ubsan_handle_load_invalid_value
// 地址：0x17bd4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_load_invalid_value(undefined4 param_1,undefined4 param_2)

{
  FUN_0001608c(param_1,param_2,0);
  return;
}
