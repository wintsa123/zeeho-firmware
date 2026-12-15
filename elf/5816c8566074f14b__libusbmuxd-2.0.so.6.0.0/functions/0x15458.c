// 功能：将调用转发给外部函数 shutdown。
// 名称：shutdown
// 地址：0x15458
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shutdown(int __fd,int __how)

{
  int iVar1;

  iVar1 = shutdown(__fd,__how);
  return iVar1;
}
