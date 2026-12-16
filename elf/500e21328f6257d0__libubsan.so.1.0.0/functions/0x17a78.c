// 功能：将调用转交给 FUN_000164a8。
// 名称：__ubsan_handle_shift_out_of_bounds
// 地址：0x17a78
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_shift_out_of_bounds(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000164a8(param_1,param_2,param_3,0);
  return;
}
