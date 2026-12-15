// 功能：通过过程链接表转发对 sigismember 的调用。
// 名称：sigismember
// 地址：0x1558c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigismember(sigset_t *__set,int __signo)

{
  int iVar1;

  iVar1 = sigismember(__set,__signo);
  return iVar1;
}
