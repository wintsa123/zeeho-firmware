// 功能：将调用转交给 FUN_00016a38。
// 名称：__ubsan_handle_sub_overflow
// 地址：0x178d4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_sub_overflow(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016a38(param_1,param_2,&DAT_000396e0,*(undefined4 *)(param_1 + 0xc),param_3,0);
  return;
}
