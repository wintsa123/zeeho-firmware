// 功能：实现 nl_cache_mngr_poll：执行同步、等待或加解锁操作；调用 nl_socket_get_fd、__errno_location、fprintf、poll、nl_cache_mngr_data_ready，使用字符串 "DBG<3>%20s:%-4u %s: Cache manager %p, poll() …"，根据条件分支处理，读写参数对象字段。
// 名称：nl_cache_mngr_poll
// 地址：0x19af4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_mngr_poll(void *param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param7;
  int iVar3;
  pollfd local_28;

  local_28.fd = 0;
  local_28.events = 0;
  local_28.revents = 0;
  iVar1 = nl_socket_get_fd(*(undefined4 *)((int)param_1 + 0xc));
  local_28.fd = 0;
  local_28.events = 1;
  local_28.fd = iVar1;
  if (2 < nl_debug) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Cache manager %p, poll() fd %d\n","lib/cache_mngr.c",0x1f7,
            "nl_cache_mngr_poll",param_1,iVar1);
    *piVar2 = iVar3;
  }
  iVar1 = poll(&local_28,1,param_2);
  if (2 < nl_debug) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Cache manager %p, poll() returned %d\n","lib/cache_mngr.c",
            0x1f9,"nl_cache_mngr_poll",param_1,iVar1);
    *piVar2 = iVar3;
  }
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = nl_cache_mngr_data_ready(param_1);
    return iVar1;
  }
  if (nl_debug < 4) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
  }
  else {
    piVar2 = __errno_location();
    param0 = stderr;
    iVar1 = *piVar2;
    param7 = (char *)nl_strerror_l(iVar1);
    fprintf(param0,"DBG<4>%20s:%-4u %s: nl_cache_mngr_poll(%p): poll() failed with %d (%s)\n",
            "lib/cache_mngr.c",0x1fb,"nl_cache_mngr_poll",param_1,iVar1,param7);
    *piVar2 = iVar1;
  }
  iVar1 = nl_syserr2nlerr(iVar1);
  return -iVar1;
}
