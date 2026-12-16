// 功能：通过过程链接表转发对 pipe2 的调用。
// 名称：pipe2
// 地址：0x414cddd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe2(int *__pipedes,int __flags)

{
  int iVar1;

  iVar1 = pipe2(__pipedes,__flags);
  return iVar1;
}
