// 功能：通过过程链接表转发对 fgets_unlocked 的调用。
// 名称：fgets_unlocked
// 地址：0x10c84
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets_unlocked(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;

  pcVar1 = fgets_unlocked(__s,__n,__stream);
  return pcVar1;
}
