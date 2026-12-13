// 功能：通过过程链接表转发对 sigprocmask 的调用。
// 名称：sigprocmask
// 地址：0x180f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  int iVar1;

  iVar1 = sigprocmask(__how,__set,__oset);
  return iVar1;
}
