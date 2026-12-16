// 功能：通过过程链接表转发对 direct_thread_destroy 的调用。
// 名称：direct_thread_destroy
// 地址：0x10b78
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

void direct_thread_destroy(void)

{
  direct_thread_destroy();
  return;
}
