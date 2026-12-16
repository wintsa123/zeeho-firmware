// 功能：通过过程链接表转发对 regcomp 的调用。
// 名称：regcomp
// 地址：0x98e64
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int regcomp(regex_t *__preg,char *__pattern,int __cflags)

{
  int iVar1;

  iVar1 = regcomp(__preg,__pattern,__cflags);
  return iVar1;
}
