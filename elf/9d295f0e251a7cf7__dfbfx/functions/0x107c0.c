// 功能：通过过程链接表转发对 strcasestr 的调用。
// 名称：strcasestr
// 地址：0x107c0
// 组件：dfbfx
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcasestr(char *__haystack,char *__needle)

{
  char *pcVar1;

  pcVar1 = strcasestr(__haystack,__needle);
  return pcVar1;
}
