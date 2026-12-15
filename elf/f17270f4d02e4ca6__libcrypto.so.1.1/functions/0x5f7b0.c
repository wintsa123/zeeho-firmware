// 功能：通过过程链接表转发对 shutdown 的调用。
// 名称：shutdown
// 地址：0x5f7b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shutdown(int __fd,int __how)

{
  int iVar1;

  iVar1 = shutdown(__fd,__how);
  return iVar1;
}
