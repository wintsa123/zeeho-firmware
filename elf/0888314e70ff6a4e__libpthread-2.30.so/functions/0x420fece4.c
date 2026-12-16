// 功能：将调用转交给 __libc_current_sigrtmin_private，不传入参数。
// 名称：__libc_current_sigrtmin
// 地址：0x420fece4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __libc_current_sigrtmin(void)

{
  __libc_current_sigrtmin_private();
  return;
}
