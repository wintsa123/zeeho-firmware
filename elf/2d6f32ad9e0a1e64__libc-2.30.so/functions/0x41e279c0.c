// 功能：实现 svc_run：解析输入并执行相应处理流程；调用 __rpc_thread_svc_max_pollfd、coprocessor_movefromRt、__rpc_thread_svc_pollfd、free、realloc，使用字符串 "svc_run: - out of memory"，并访问全局量 LAB_41e27a2c，根据条件分支处理。
// 名称：svc_run
// 地址：0x41e279c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svc_run(void)

{
  bool bVar1;
  short sVar2;
  size_t *psVar3;
  pollfd **pppVar4;
  pollfd *__fds;
  char *pcVar5;
  int iVar6;
  size_t sVar7;
  size_t __size;
  size_t __nfds;
  pollfd *ppVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  psVar3 = (size_t *)__rpc_thread_svc_max_pollfd();
  __nfds = 0;
  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __size = *psVar3;
  ppVar8 = (pollfd *)0x0;
  if (__size != 0) goto LAB_41e27a2c;
  do {
    pppVar4 = __rpc_thread_svc_pollfd();
    __fds = ppVar8;
    if (*pppVar4 == (pollfd *)0x0) {
LAB_41d88664:
      free(__fds);
      return;
    }
    bVar1 = __nfds != 0;
    __nfds = __size;
    if ((bVar1) && (__fds = realloc(ppVar8,__size), __fds == (pollfd *)0x0)) {
LAB_41e279ec:
      pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"svc_run: - out of memory",5);
      perror(pcVar5);
      __fds = ppVar8;
      goto LAB_41d88664;
    }
    while( true ) {
      iVar6 = poll(__fds,__nfds,-1);
      if (iVar6 == -1) {
        if (*(int *)((undefined *)0x8 + iVar9) != 4) {
          pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"svc_run: - poll failed",5);
          perror(pcVar5);
          goto LAB_41d88664;
        }
      }
      else if (iVar6 != 0) {
        svc_getreq_poll(__fds,iVar6);
      }
      __size = *psVar3;
      ppVar8 = __fds;
      if (__size == 0) break;
LAB_41e27a2c:
      __fds = ppVar8;
      if ((__nfds != __size) && (__fds = realloc(ppVar8,__size << 3), __fds == (pollfd *)0x0))
      goto LAB_41e279ec;
      __nfds = __size;
      if (0 < (int)__size) {
        pppVar4 = __rpc_thread_svc_pollfd();
        sVar7 = 0;
        ppVar8 = *pppVar4;
        do {
          sVar2 = ppVar8[sVar7].events;
          __fds[sVar7].fd = ppVar8[sVar7].fd;
          __fds[sVar7].events = sVar2;
          __fds[sVar7].revents = 0;
          sVar7 = sVar7 + 1;
        } while (__size != sVar7);
      }
    }
  } while( true );
}
