// 功能：将调用转交给 FUN_000168fc。
// 名称：__ubsan_handle_function_type_mismatch
// 地址：0x17cb4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_function_type_mismatch(undefined4 param_1,undefined4 param_2)

{
  FUN_000168fc(param_1,param_2,0);
  return;
}
