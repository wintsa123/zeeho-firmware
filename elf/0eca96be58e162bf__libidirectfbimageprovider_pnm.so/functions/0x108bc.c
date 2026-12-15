// 功能：通过过程链接表转发对 strtoul 的调用。
// 名称：strtoul
// 地址：0x108bc
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;

  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}
