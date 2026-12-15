// 功能：实现 nl_socket_set_passcred：设置、写入或发送数据；调用 setsockopt、__errno_location、nl_strerror_l、fprintf、d，使用字符串 "DBG<4>%20s:%-4u %s: nl_socket_set_passcred(%p…"，根据条件分支处理，读写参数对象字段。
// 名称：nl_socket_set_passcred
// 地址：0x1e978
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_socket_set_passcred(void *param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param7;
  int local_1c [2];

  if (*(int *)((int)param_1 + 0x18) == -1) {
    iVar1 = -3;
  }
  else {
    local_1c[0] = param_2;
    iVar1 = setsockopt(*(int *)((int)param_1 + 0x18),1,0x10,local_1c,4);
    if (iVar1 < 0) {
      if (nl_debug < 4) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
      }
      else {
        piVar2 = __errno_location();
        param0 = stderr;
        iVar1 = *piVar2;
        param7 = (char *)nl_strerror_l(iVar1);
        fprintf(param0,
                "DBG<4>%20s:%-4u %s: nl_socket_set_passcred(%p): setsockopt() failed with %d (%s)\n"
                ,"lib/socket.c",0x389,"nl_socket_set_passcred",param_1,iVar1,param7);
        *piVar2 = iVar1;
      }
      iVar1 = nl_syserr2nlerr(iVar1);
      return -iVar1;
    }
    if (local_1c[0] != 0) {
      *(uint *)((int)param_1 + 0x28) = *(uint *)((int)param_1 + 0x28) | 2;
      return 0;
    }
    *(uint *)((int)param_1 + 0x28) = *(uint *)((int)param_1 + 0x28) & 0xfffffffd;
    iVar1 = 0;
  }
  return iVar1;
}
