// 功能：调用 ioctl 并返回其结果。
// 名称：tcflow
// 地址：0x41e030b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int tcflow(int __fd,int __action)

{
  int iVar1;

  iVar1 = ioctl(__fd,0x540a,__action);
  return iVar1;
}
