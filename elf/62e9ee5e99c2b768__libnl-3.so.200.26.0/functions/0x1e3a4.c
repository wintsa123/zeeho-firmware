// 功能：实现 nl_socket_set_fd：设置、写入或发送数据；调用 getsockname、__errno_location、nl_strerror_l、fprintf、d，使用字符串 "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): …"，并访问全局量 LAB_0001e48a，根据条件分支处理。
// 名称：nl_socket_set_fd
// 地址：0x1e3a4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_socket_set_fd(undefined4 *param_1,int param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint param7;
  socklen_t local_38;
  int local_34;
  int local_30;
  ushort local_2c;
  char acStack_2a [10];

  local_34 = -1;
  local_30 = -1;
  local_2c = 0;
  acStack_2a[0] = '\0';
  acStack_2a[1] = '\0';
  acStack_2a[2] = '\0';
  acStack_2a[3] = '\0';
  acStack_2a[4] = '\0';
  acStack_2a[5] = '\0';
  acStack_2a[6] = '\0';
  acStack_2a[7] = '\0';
  acStack_2a[8] = '\0';
  acStack_2a[9] = '\0';
  if (param_1[6] != -1) {
    return -3;
  }
  if (param_3 < 0) {
    return -7;
  }
  local_38 = 0xc;
  iVar2 = getsockname(param_3,(sockaddr *)&local_2c,&local_38);
  if (iVar2 < 0) {
    if (3 < nl_debug) {
      piVar4 = __errno_location();
      pFVar1 = stderr;
      iVar2 = *piVar4;
      pcVar5 = (char *)nl_strerror_l(iVar2);
      fprintf(pFVar1,
              "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockname() failed with %d (%s)\n",
              "lib/socket.c",0x278,"nl_socket_set_fd",param_1,param_3,iVar2,pcVar5);
      *piVar4 = iVar2;
      goto LAB_0001e48a;
    }
  }
  else {
    if (local_38 != 0xc) {
      return -7;
    }
    param7 = (uint)local_2c;
    if (param7 != 0x10) {
      if (nl_debug < 4) {
        return -7;
      }
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      fprintf(stderr,
              "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockname() returned family %d instead of %d (AF_NETLINK)\n"
              ,"lib/socket.c",0x27f,"nl_socket_set_fd",param_1,param_3,param7,0x10);
      *piVar4 = iVar2;
      return -7;
    }
    local_38 = 4;
    iVar3 = getsockopt(param_3,1,3,&local_34,&local_38);
    iVar2 = local_34;
    if (-1 < iVar3) {
      if (local_38 != 4) {
        return -7;
      }
      if (local_34 != 3) {
        if (nl_debug < 4) {
          return -7;
        }
        piVar4 = __errno_location();
        iVar3 = *piVar4;
        fprintf(stderr,
                "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockopt() returned SO_TYPE %d instead of %d (SOCK_RAW)\n"
                ,"lib/socket.c",0x28e,"nl_socket_set_fd",param_1,param_3,iVar2,3);
        *piVar4 = iVar3;
        return -7;
      }
      iVar3 = getsockopt(param_3,1,0x26,&local_30,&local_38);
      iVar2 = local_30;
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        pFVar1 = stderr;
        iVar2 = *piVar4;
        if (iVar2 != 0x5c) {
          if (3 < nl_debug) {
            pcVar5 = (char *)nl_strerror_l(iVar2);
            fprintf(pFVar1,
                    "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockopt() for SO_PROTOCOL failed with %d (%s)\n"
                    ,"lib/socket.c",0x299,"nl_socket_set_fd",param_1,param_3,iVar2,pcVar5);
            *piVar4 = iVar2;
          }
          iVar2 = nl_syserr2nlerr(iVar2);
          return -iVar2;
        }
        if (param_2 < 0) {
          if (nl_debug < 4) {
            return -7;
          }
          fprintf(stderr,
                  "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): unknown protocol and unable to detect it via SO_PROTOCOL socket option\n"
                  ,"lib/socket.c",0x2aa,"nl_socket_set_fd",param_1,param_3);
          *piVar4 = 0x5c;
          return -7;
        }
        local_30 = param_2;
      }
      else {
        if (local_38 != 4) {
          return -7;
        }
        if ((-1 < param_2) && (local_30 != param_2)) {
          if (nl_debug < 4) {
            return -7;
          }
          piVar4 = __errno_location();
          iVar3 = *piVar4;
          fprintf(stderr,
                  "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockopt() for SO_PROTOCOL returned %d instead of %d\n"
                  ,"lib/socket.c",0x2a0,"nl_socket_set_fd",param_1,param_3,iVar2,param_2);
          *piVar4 = iVar3;
          return -7;
        }
      }
      nl_socket_set_local_port(param_1,acStack_2a._2_4_);
      param_1[6] = param_3;
      *param_1 = CONCAT22(acStack_2a._0_2_,local_2c);
      param_1[1] = acStack_2a._2_4_;
      param_1[2] = acStack_2a._6_4_;
      param_1[7] = local_30;
      return 0;
    }
    if (3 < nl_debug) {
      piVar4 = __errno_location();
      pFVar1 = stderr;
      iVar2 = *piVar4;
      pcVar5 = (char *)nl_strerror_l(iVar2);
      fprintf(pFVar1,
              "DBG<4>%20s:%-4u %s: nl_socket_set_fd(%p,%d): getsockopt() for SO_TYPE failed with %d (%s)\n"
              ,"lib/socket.c",0x287,"nl_socket_set_fd",param_1,param_3,iVar2,pcVar5);
      *piVar4 = iVar2;
      goto LAB_0001e48a;
    }
  }
  piVar4 = __errno_location();
  iVar2 = *piVar4;
LAB_0001e48a:
  iVar2 = nl_syserr2nlerr(iVar2);
  return -iVar2;
}
