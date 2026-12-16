// 功能：通过过程链接表转发对 remove 的调用。
// 名称：remove
// 地址：0x96db8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int remove(char *__filename)

{
  int iVar1;

  iVar1 = remove(__filename);
  return iVar1;
}
