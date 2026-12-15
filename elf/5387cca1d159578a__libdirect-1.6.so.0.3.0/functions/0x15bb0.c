// 功能：通过过程链接表转发对 strpbrk 的调用。
// 名称：strpbrk
// 地址：0x15bb0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strpbrk(char *__s,char *__accept)

{
  char *pcVar1;

  pcVar1 = strpbrk(__s,__accept);
  return pcVar1;
}
