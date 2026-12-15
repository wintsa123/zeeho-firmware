// 功能：通过过程链接表转发对 ioctl 的调用。
// 名称：ioctl
// 地址：0x15f30
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}
