// 功能：通过过程链接表转发对 pipe 的调用。
// 名称：pipe
// 地址：0x414d3508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
  int iVar1;

  iVar1 = pipe(__pipedes);
  return iVar1;
}
