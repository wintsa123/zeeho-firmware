// 功能：通过过程链接表转发对 epoll_ctl 的调用。
// 名称：epoll_ctl
// 地址：0x1882c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
  int iVar1;

  iVar1 = epoll_ctl(__epfd,__op,__fd,__event);
  return iVar1;
}
