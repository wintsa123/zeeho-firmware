// 功能：将调用转交给 FUN_41d88d10，不传入参数。
// 名称：thrd_yield
// 地址：0x41dc384c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void thrd_yield(void)

{
  FUN_41d88d10();
  return;
}
