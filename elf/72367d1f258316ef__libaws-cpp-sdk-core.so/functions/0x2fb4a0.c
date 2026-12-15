// 功能：通过过程链接表转发对 strcpy 的调用。
// 名称：strcpy
// 地址：0x2fb4a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}
