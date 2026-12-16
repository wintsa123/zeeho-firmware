// 功能：通过过程链接表转发对 direct_thread_cancel 的调用。
// 名称：direct_thread_cancel
// 地址：0x30958
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_cancel(void)

{
  direct_thread_cancel();
  return;
}
