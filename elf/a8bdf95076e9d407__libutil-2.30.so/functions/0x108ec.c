// 功能：通过过程链接表转发对 ptsname_r 的调用。
// 名称：ptsname_r
// 地址：0x108ec
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ptsname_r(int __fd,char *__buf,size_t __buflen)

{
  int iVar1;

  iVar1 = ptsname_r(__fd,__buf,__buflen);
  return iVar1;
}
