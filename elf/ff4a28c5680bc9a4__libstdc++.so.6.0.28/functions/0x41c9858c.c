// 功能：通过过程链接表转发对 getcwd 的调用。
// 名称：getcwd
// 地址：0x41c9858c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getcwd(char *__buf,size_t __size)

{
  char *pcVar1;

  pcVar1 = getcwd(__buf,__size);
  return pcVar1;
}
