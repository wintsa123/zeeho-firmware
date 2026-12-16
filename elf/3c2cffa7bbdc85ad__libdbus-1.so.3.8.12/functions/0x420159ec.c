// 功能：通过过程链接表转发对 fcntl 的调用。
// 名称：fcntl
// 地址：0x420159ec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;

  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}
