// 功能：通过过程链接表转发对 pselect 的调用。
// 名称：pselect
// 地址：0x11998
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pselect(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timespec *__timeout,
           __sigset_t *__sigmask)

{
  int iVar1;

  iVar1 = pselect(__nfds,__readfds,__writefds,__exceptfds,__timeout,__sigmask);
  return iVar1;
}
