// 功能：通过过程链接表转发对 strstr 的调用。
// 名称：strstr
// 地址：0x943cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;

  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}
