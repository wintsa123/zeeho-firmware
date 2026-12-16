// 功能：通过过程链接表转发对 mkstemp 的调用。
// 名称：mkstemp
// 地址：0x9887c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkstemp(char *__template)

{
  int iVar1;

  iVar1 = mkstemp(__template);
  return iVar1;
}
