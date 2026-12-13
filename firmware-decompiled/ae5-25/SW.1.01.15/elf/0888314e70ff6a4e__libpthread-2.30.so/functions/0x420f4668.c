// 功能：通过过程链接表转发对 __libc_system 的调用。
// 名称：__libc_system
// 地址：0x420f4668
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __libc_system(void)

{
  __libc_system();
  return;
}
