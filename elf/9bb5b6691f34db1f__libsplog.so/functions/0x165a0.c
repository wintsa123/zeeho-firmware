// 功能：通过过程链接表转发对 klogctl 的调用。
// 名称：klogctl
// 地址：0x165a0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int klogctl(int __type,char *__bufp,int __len)

{
  int iVar1;

  iVar1 = klogctl(__type,__bufp,__len);
  return iVar1;
}
