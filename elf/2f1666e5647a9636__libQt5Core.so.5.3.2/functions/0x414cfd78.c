// 功能：通过过程链接表转发对 shmdt 的调用。
// 名称：shmdt
// 地址：0x414cfd78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmdt(void *__shmaddr)

{
  int iVar1;

  iVar1 = shmdt(__shmaddr);
  return iVar1;
}
