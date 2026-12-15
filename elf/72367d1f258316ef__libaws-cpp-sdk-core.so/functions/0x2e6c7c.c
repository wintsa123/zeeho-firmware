// 功能：通过过程链接表转发对 bind 的调用。
// 名称：bind
// 地址：0x2e6c7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;

  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}
