// 功能：通过过程链接表转发对 semop 的调用。
// 名称：semop
// 地址：0x414cfa8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int semop(int __semid,sembuf *__sops,size_t __nsops)

{
  int iVar1;

  iVar1 = semop(__semid,__sops,__nsops);
  return iVar1;
}
