// 功能：通过过程链接表转发对 realpath 的调用。
// 名称：realpath
// 地址：0x311c94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * realpath(char *__name,char *__resolved)

{
  char *pcVar1;

  pcVar1 = realpath(__name,__resolved);
  return pcVar1;
}
