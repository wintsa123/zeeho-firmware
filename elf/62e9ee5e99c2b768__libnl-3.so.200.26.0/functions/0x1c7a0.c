// 功能：实现 nl_connect：初始化、分配或创建对象并建立所需关联；调用 socket、__errno_location、nl_strerror_l、fprintf、d，使用字符串 "DBG<4>%20s:%-4u %s: nl_connect(%p): socket() …"，并访问全局量 LAB_0001c90a，根据条件分支处理。
// 名称：nl_connect
// 地址：0x1c7a0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_connect(sockaddr *param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  uint param6;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *param8;
  sockaddr local_b4 [9];

  local_b4[0].sa_family = 0;
  local_b4[0].sa_data[0] = '\0';
  local_b4[0].sa_data[1] = '\0';
  local_b4[0].sa_data[2] = '\0';
  local_b4[0].sa_data[3] = '\0';
  local_b4[0].sa_data[4] = '\0';
  local_b4[0].sa_data[5] = '\0';
  local_b4[0].sa_data[6] = '\0';
  local_b4[0].sa_data[7] = '\0';
  local_b4[0].sa_data[8] = '\0';
  local_b4[0].sa_data[9] = '\0';
  if (*(int *)(param_1[1].sa_data + 6) != -1) {
    return -3;
  }
  iVar2 = socket(0x10,0x80003,param_2);
  *(int *)(param_1[1].sa_data + 6) = iVar2;
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pFVar1 = stderr;
    iVar2 = *piVar4;
    if (3 < nl_debug) {
      pcVar5 = (char *)nl_strerror_l(iVar2);
      fprintf(pFVar1,"DBG<4>%20s:%-4u %s: nl_connect(%p): socket() failed with %d (%s)\n","lib/nl.c"
              ,0x7a,"nl_connect",param_1,iVar2,pcVar5);
      *piVar4 = iVar2;
    }
LAB_0001c90a:
    iVar2 = nl_syserr2nlerr(iVar2);
    iVar2 = -iVar2;
    iVar3 = *(int *)(param_1[1].sa_data + 6);
  }
  else {
    iVar2 = nl_socket_set_buffer_size(param_1,0);
    if (-1 < iVar2) {
      iVar2 = FUN_0001e140(param_1);
      if (iVar2 != 0) {
        pcVar5 = local_b4[0].sa_data + 10;
        memset(pcVar5,0,0x80);
        iVar2 = 6;
        do {
          param6 = FUN_0001e14c(param_1,1);
          if (param6 == 0) {
            FUN_0001df7c(pcVar5);
            goto LAB_0001c870;
          }
          iVar3 = bind(*(int *)(param_1[1].sa_data + 6),param_1,0xc);
          if (iVar3 == 0) {
            FUN_0001df7c(pcVar5);
            goto LAB_0001c882;
          }
          piVar4 = __errno_location();
          pFVar1 = stderr;
          iVar3 = *piVar4;
          if (iVar3 != 0x62) {
            if (3 < nl_debug) {
              param8 = (char *)nl_strerror_l(iVar3);
              fprintf(pFVar1,
                      "DBG<4>%20s:%-4u %s: nl_connect(%p): bind() for port %u failed with %d (%s)\n"
                      ,"lib/nl.c",0xa1,"nl_connect",param_1,param6,iVar3,param8);
              *piVar4 = iVar3;
            }
            FUN_0001df7c(pcVar5);
            iVar2 = nl_syserr2nlerr(iVar3);
            iVar2 = -iVar2;
            goto LAB_0001c8e0;
          }
          if (3 < nl_debug) {
            fprintf(stderr,
                    "DBG<4>%20s:%-4u %s: nl_connect(%p): local port %u already in use. Retry.\n",
                    "lib/nl.c",0x9e,"nl_connect",param_1,param6);
            *piVar4 = 0x62;
          }
          FUN_0001e028(pcVar5,param6);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        FUN_0001e14c(param_1,0);
        FUN_0001df7c(pcVar5);
      }
LAB_0001c870:
      iVar2 = bind(*(int *)(param_1[1].sa_data + 6),param_1,0xc);
      if (iVar2 != 0) {
        piVar4 = __errno_location();
        pFVar1 = stderr;
        iVar2 = *piVar4;
        if (3 < nl_debug) {
          pcVar5 = (char *)nl_strerror_l(iVar2);
          fprintf(pFVar1,"DBG<4>%20s:%-4u %s: nl_connect(%p): bind() failed with %d (%s)\n",
                  "lib/nl.c",0xaf,"nl_connect",param_1,iVar2,pcVar5);
          *piVar4 = iVar2;
        }
        goto LAB_0001c90a;
      }
LAB_0001c882:
      local_b4[0].sa_data[10] = '\f';
      local_b4[0].sa_data[0xb] = '\0';
      local_b4[0].sa_data[0xc] = '\0';
      local_b4[0].sa_data[0xd] = '\0';
      iVar2 = getsockname(*(int *)(param_1[1].sa_data + 6),local_b4,
                          (socklen_t *)(local_b4[0].sa_data + 10));
      if (iVar2 < 0) {
        if (nl_debug < 4) {
          piVar4 = __errno_location();
          iVar2 = *piVar4;
        }
        else {
          piVar4 = __errno_location();
          pFVar1 = stderr;
          iVar2 = *piVar4;
          pcVar5 = (char *)nl_strerror_l(iVar2);
          fprintf(pFVar1,"DBG<4>%20s:%-4u %s: nl_connect(%p): getsockname() failed with %d (%s)\n",
                  "lib/nl.c",0xba,"nl_connect",param_1,iVar2,pcVar5);
          *piVar4 = iVar2;
        }
        iVar2 = nl_syserr2nlerr(iVar2);
        iVar2 = -iVar2;
      }
      else if (local_b4[0].sa_data._10_4_ == 0xc) {
        if (local_b4[0].sa_family == 0x10) {
          if (*(int *)(param_1->sa_data + 2) != local_b4[0].sa_data._2_4_) {
            nl_socket_set_local_port(param_1);
          }
          *(int *)(param_1[1].sa_data + 10) = param_2;
          param_1->sa_family = local_b4[0].sa_family;
          param_1->sa_data[0] = local_b4[0].sa_data[0];
          param_1->sa_data[1] = local_b4[0].sa_data[1];
          *(undefined4 *)(param_1->sa_data + 2) = local_b4[0].sa_data._2_4_;
          *(undefined4 *)(param_1->sa_data + 6) = local_b4[0].sa_data._6_4_;
          return 0;
        }
        iVar2 = -0xb;
      }
      else {
        iVar2 = -0x13;
      }
    }
LAB_0001c8e0:
    iVar3 = *(int *)(param_1[1].sa_data + 6);
  }
  if (iVar3 == -1) {
    return iVar2;
  }
  close(iVar3);
  param_1[1].sa_data[6] = -1;
  param_1[1].sa_data[7] = -1;
  param_1[1].sa_data[8] = -1;
  param_1[1].sa_data[9] = -1;
  return iVar2;
}
