// 功能：通过过程链接表转发对 __libc_fork 的调用。
// 名称：__libc_fork
// 地址：0x420f46c0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __libc_fork(void)

{
  __libc_fork();
  return;
}
