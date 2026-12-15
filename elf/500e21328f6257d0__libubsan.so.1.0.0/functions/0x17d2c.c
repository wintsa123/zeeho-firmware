// 功能：将调用转交给 FUN_00017010，不传入参数。
// 名称：__ubsan_handle_nullability_return_v1
// 地址：0x17d2c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_nullability_return_v1(void)

{
  FUN_00017010();
  return;
}
