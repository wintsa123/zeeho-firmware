// 功能：通过过程链接表转发对 epoll_create1 的调用。
// 名称：epoll_create1
// 地址：0x19224
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create1(int __flags)

{
  int iVar1;

  iVar1 = epoll_create1(__flags);
  return iVar1;
}
