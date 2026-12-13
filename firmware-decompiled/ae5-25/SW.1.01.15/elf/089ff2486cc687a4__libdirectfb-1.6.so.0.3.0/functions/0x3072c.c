// 功能：通过过程链接表转发对 fgets 的调用。
// 名称：fgets
// 地址：0x3072c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;

  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}
