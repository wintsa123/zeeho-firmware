// 功能：通过过程链接表转发对 epoll_create 的调用。
// 名称：epoll_create
// 地址：0x2f97fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create(int __size)

{
  int iVar1;

  iVar1 = epoll_create(__size);
  return iVar1;
}
