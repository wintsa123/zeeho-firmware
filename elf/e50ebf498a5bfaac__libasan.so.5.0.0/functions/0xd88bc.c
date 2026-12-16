// 功能：将调用转交给 FUN_000d7bcc，不传入参数。
// 名称：__asan_report_exp_store8
// 地址：0xd88bc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_report_exp_store8(void)

{
  FUN_000d7bcc();
  return;
}
