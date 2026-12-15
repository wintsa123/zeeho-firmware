// 功能：通过过程链接表转发对 sigsuspend 的调用。
// 名称：sigsuspend
// 地址：0x10654
// 组件：dfbmaster
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigsuspend(sigset_t *__set)

{
  int iVar1;

  iVar1 = sigsuspend(__set);
  return iVar1;
}
