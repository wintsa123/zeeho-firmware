// 功能：通过过程链接表转发对 thread_free 的调用。
// 名称：thread_free
// 地址：0x16cc0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void thread_free(void)

{
  thread_free();
  return;
}
