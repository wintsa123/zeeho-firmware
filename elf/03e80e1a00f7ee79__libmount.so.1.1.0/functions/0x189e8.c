// 功能：通过过程链接表转发对 openat64 的调用。
// 名称：openat64
// 地址：0x189e8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int openat64(int __fd,char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = openat64(__fd,__file,__oflag);
  return iVar1;
}
