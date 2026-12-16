// 功能：将调用转交给 FUN_00016330。
// 名称：__ubsan_handle_float_cast_overflow
// 地址：0x17b9c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_float_cast_overflow(undefined4 param_1,undefined4 param_2)

{
  FUN_00016330(param_1,param_2,0);
  return;
}
