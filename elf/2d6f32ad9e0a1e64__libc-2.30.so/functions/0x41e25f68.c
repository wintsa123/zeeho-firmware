// 功能：实现 svc_getreq_poll：执行同步、等待或加解锁操作；调用 __rpc_thread_svc_max_pollfd、FUN_41e25938、xprt_unregister、svc_getreq_common，根据条件分支处理，包含循环遍历。
// 名称：svc_getreq_poll
// 地址：0x41e25f68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void svc_getreq_poll(pollfd *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int __fd;
  int iVar4;

  if (param_2 == 0) {
    return;
  }
  piVar1 = __rpc_thread_svc_max_pollfd();
  iVar3 = 0;
  iVar4 = 0;
  iVar2 = *piVar1;
  do {
    if (iVar2 <= iVar3) {
      return;
    }
    __fd = param_1[iVar3].fd;
    if ((__fd != -1) && (param_1[iVar3].revents != 0)) {
      if ((int)param_1[iVar3].revents << 0x1a < 0) {
        iVar2 = FUN_41e25938();
        xprt_unregister(*(SVCXPRT **)(*(int *)(iVar2 + 0xb0) + __fd * 4));
      }
      else {
        svc_getreq_common(__fd);
      }
      if (param_2 <= iVar4 + 1) {
        return;
      }
      iVar4 = iVar4 + 1;
      iVar2 = *piVar1;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
