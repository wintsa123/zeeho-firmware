// 功能：通过过程链接表转发对 wcscasecmp 的调用。
// 名称：wcscasecmp
// 地址：0x99410
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wcscasecmp(wchar_t *__s1,wchar_t *__s2)

{
  int iVar1;

  iVar1 = wcscasecmp(__s1,__s2);
  return iVar1;
}
