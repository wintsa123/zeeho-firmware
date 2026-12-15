// 功能：通过过程链接表转发对 epoll_wait 的调用。
// 名称：epoll_wait
// 地址：0x18db4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
  int iVar1;

  iVar1 = epoll_wait(__epfd,__events,__maxevents,__timeout);
  return iVar1;
}
