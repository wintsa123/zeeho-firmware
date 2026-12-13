// 功能：将调用转交给 __libc_current_sigrtmax_private，不传入参数。
// 名称：__libc_current_sigrtmax
// 地址：0x420fece8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __libc_current_sigrtmax(void)

{
  __libc_current_sigrtmax_private();
  return;
}
