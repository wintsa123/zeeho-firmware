// 功能：通过过程链接表转发对 pipe 的调用。
// 名称：pipe
// 地址：0x96b5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
  int iVar1;

  iVar1 = pipe(__pipedes);
  return iVar1;
}
