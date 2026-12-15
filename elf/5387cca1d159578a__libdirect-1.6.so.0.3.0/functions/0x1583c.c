// 功能：通过过程链接表转发对 direct_strncasecmp 的调用。
// 名称：direct_strncasecmp
// 地址：0x1583c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = direct_strncasecmp(__s1,__s2,__n);
  return iVar1;
}
