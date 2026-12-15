// 功能：将调用转交给 software_interrupt。
// 名称：__futex_wake
// 地址：0x42185e74
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void __futex_wake(void)

{
  software_interrupt(0);
  return;
}
