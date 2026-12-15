// 功能：通过过程链接表转发对 strpbrk 的调用。
// 名称：strpbrk
// 地址：0x10c24
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strpbrk(char *__s,char *__accept)

{
  char *pcVar1;

  pcVar1 = strpbrk(__s,__accept);
  return pcVar1;
}
