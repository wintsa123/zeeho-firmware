// 功能：通过过程链接表转发对 __libpthread_freeres 的调用。
// 名称：__libpthread_freeres
// 地址：0x41d885e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __libpthread_freeres(void)

{
  __libpthread_freeres();
  return;
}
