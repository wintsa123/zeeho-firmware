// 功能：通过过程链接表转发对 __libc_thread_freeres 的调用。
// 名称：__libc_thread_freeres
// 地址：0x420f4740
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __libc_thread_freeres(void)

{
  __libc_thread_freeres();
  return;
}
