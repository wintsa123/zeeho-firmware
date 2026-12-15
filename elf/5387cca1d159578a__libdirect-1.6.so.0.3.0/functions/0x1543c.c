// 功能：通过过程链接表转发对 direct_futex_wake 的调用。
// 名称：direct_futex_wake
// 地址：0x1543c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_futex_wake(void)

{
  direct_futex_wake();
  return;
}
