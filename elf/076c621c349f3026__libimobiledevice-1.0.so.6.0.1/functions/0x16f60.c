// 功能：通过过程链接表转发对 stpcpy 的调用。
// 名称：stpcpy
// 地址：0x16f60
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = stpcpy(__dest,__src);
  return pcVar1;
}
