// 功能：通过过程链接表转发对 strncmp 的调用。
// 名称：strncmp
// 地址：0x1f25c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}
