// 功能：实现 nl_socket_drop_memberships：处理相关业务逻辑；调用 setsockopt、__errno_location、nl_strerror_l、fprintf、d，使用字符串 "DBG<4>%20s:%-4u %s: nl_socket_drop_membership…"，根据条件分支处理，包含循环遍历。
// 名称：nl_socket_drop_memberships
// 地址：0x1e2a8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_socket_drop_memberships(void *param_1,int param_2,int param_3,undefined4 param_4)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param7;
  int local_c;
  int local_8;
  undefined4 uStack_4;

  if (*(int *)((int)param_1 + 0x18) == -1) {
    iVar1 = -3;
  }
  else {
    piVar2 = &local_8;
    uStack_4 = param_4;
    local_8 = param_3;
    local_c = param_2;
    while( true ) {
      if (local_c == 0) {
        return 0;
      }
      if (local_c < 0) break;
      iVar1 = setsockopt(*(int *)((int)param_1 + 0x18),0x10e,2,&local_c,4);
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
                  "DBG<4>%20s:%-4u %s: nl_socket_drop_memberships(%p): setsockopt() failed with %d (%s)\n"
                  ,"lib/socket.c",0x1f9,"nl_socket_drop_memberships",param_1,iVar1,param7);
          *piVar2 = iVar1;
        }
        iVar1 = nl_syserr2nlerr(iVar1);
        return -iVar1;
      }
      local_c = *piVar2;
      piVar2 = piVar2 + 1;
    }
    iVar1 = -7;
  }
  return iVar1;
}
