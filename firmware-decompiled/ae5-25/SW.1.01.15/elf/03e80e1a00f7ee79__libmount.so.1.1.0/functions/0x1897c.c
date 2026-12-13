// 功能：通过过程链接表转发对 __libc_current_sigrtmax 的调用。
// 名称：__libc_current_sigrtmax
// 地址：0x1897c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __libc_current_sigrtmax(void)

{
  int iVar1;

  iVar1 = __libc_current_sigrtmax();
  return iVar1;
}
