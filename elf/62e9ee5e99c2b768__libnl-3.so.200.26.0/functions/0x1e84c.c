// 功能：实现 nl_socket_set_buffer_size：检查条件或比较数据并返回判断结果；调用 setsockopt、__errno_location、nl_strerror_l、fprintf、d，使用字符串 "DBG<4>%20s:%-4u %s: nl_socket_set_buffer_size…"，并访问全局量 LAB_0001e8b4，根据条件分支处理。
// 名称：nl_socket_set_buffer_size
// 地址：0x1e84c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_socket_set_buffer_size(void *param_1,int param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int local_20;
  int local_1c [2];

  local_1c[0] = param_2;
  if (param_2 < 1) {
    local_1c[0] = 0x8000;
  }
  local_20 = param_3;
  if (param_3 < 1) {
    local_20 = 0x8000;
  }
  if (*(int *)((int)param_1 + 0x18) == -1) {
    return -3;
  }
  iVar2 = setsockopt(*(int *)((int)param_1 + 0x18),1,7,&local_20,4);
  if (iVar2 < 0) {
    if (3 < nl_debug) {
      piVar3 = __errno_location();
      pFVar1 = stderr;
      iVar2 = *piVar3;
      pcVar4 = (char *)nl_strerror_l(iVar2);
      fprintf(pFVar1,
              "DBG<4>%20s:%-4u %s: nl_socket_set_buffer_size(%p): setsockopt() failed with %d (%s)\n"
              ,"lib/socket.c",0x33d,"nl_socket_set_buffer_size",param_1,iVar2,pcVar4);
      *piVar3 = iVar2;
      goto LAB_0001e8b4;
    }
  }
  else {
    iVar2 = setsockopt(*(int *)((int)param_1 + 0x18),1,8,local_1c,4);
    if (-1 < iVar2) {
      return 0;
    }
    if (3 < nl_debug) {
      piVar3 = __errno_location();
      pFVar1 = stderr;
      iVar2 = *piVar3;
      pcVar4 = (char *)nl_strerror_l(iVar2);
      fprintf(pFVar1,
              "DBG<4>%20s:%-4u %s: nl_socket_set_buffer_size(%p): setsockopt() failed with %d (%s)\n"
              ,"lib/socket.c",0x345,"nl_socket_set_buffer_size",param_1,iVar2,pcVar4);
      *piVar3 = iVar2;
      goto LAB_0001e8b4;
    }
  }
  piVar3 = __errno_location();
  iVar2 = *piVar3;
LAB_0001e8b4:
  iVar2 = nl_syserr2nlerr(iVar2);
  return -iVar2;
}
