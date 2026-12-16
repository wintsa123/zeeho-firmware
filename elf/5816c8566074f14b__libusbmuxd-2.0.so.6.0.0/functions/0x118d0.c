// 功能：通过过程链接表转发对 strcasecmp 的调用。
// 名称：strcasecmp
// 地址：0x118d0
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}
