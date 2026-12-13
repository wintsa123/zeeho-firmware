// 功能：功能未能确认；可见对 __libc_fcntl64 的调用。
// 名称：fcntl
// 地址：0x420fdbc4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  undefined4 in_r2;

  iVar1 = __libc_fcntl64(__fd,__cmd,in_r2);
  return iVar1;
}
