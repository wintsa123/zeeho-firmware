// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、select、__errno_location、strerror，使用字符串 "ERROR: invalid fd in check_fd %d "，并访问全局量 DAT_000374a8，根据条件分支处理。
// 名称：FUN_000228d0
// 地址：0x228d0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_000228d0(uint param_1,int param_2,uint param_3)

{
  FILE *param0;
  int *piVar1;
  int __errnum;
  char *pcVar2;
  int iVar3;
  __suseconds_t *p_Var4;
  timeval *__timeout;
  int __nfds;
  timeval local_b0;
  fd_set local_a8;

  if ((int)param_1 < 0) {
    if (1 < DAT_000374a8) {
      fprintf(stderr,"ERROR: invalid fd in check_fd %d\n",param_1);
    }
    return -1;
  }
  p_Var4 = &local_b0.tv_usec;
  do {
    p_Var4 = p_Var4 + 1;
    *p_Var4 = 0;
  } while (p_Var4 != local_a8.fds_bits + 0x1f);
  __timeout = &local_b0;
  if (param_3 == 0) {
    __timeout = (timeval *)0x0;
  }
  local_a8.fds_bits[(int)param_1 >> 5] =
       1 << (param_1 & 0x1f) | local_a8.fds_bits[(int)param_1 >> 5];
  do {
    __nfds = param_1 + 1;
    do {
      if (param_3 != 0) {
        local_b0.tv_sec = param_3 / 1000;
        local_b0.tv_usec = (param_3 % 1000) * 1000;
      }
      if (param_2 == 1) {
        iVar3 = select(__nfds,(fd_set *)0x0,&local_a8,(fd_set *)0x0,__timeout);
      }
      else if (param_2 == 2) {
        iVar3 = select(__nfds,(fd_set *)0x0,(fd_set *)0x0,&local_a8,__timeout);
      }
      else {
        if (param_2 != 0) {
          return -1;
        }
        iVar3 = select(__nfds,&local_a8,(fd_set *)0x0,(fd_set *)0x0,__timeout);
      }
      if (-1 < iVar3) {
        if (iVar3 != 0) {
          return iVar3;
        }
        if (DAT_000374a8 < 2) {
          return -0x6e;
        }
        iVar3 = -0x6e;
        pcVar2 = "%s: timeout\n";
LAB_00022a04:
        fprintf(stderr,pcVar2,"socket_check_fd");
        return iVar3;
      }
      piVar1 = __errno_location();
      param0 = stderr;
      __errnum = *piVar1;
      if (__errnum != 4) {
        if (__errnum != 0xb) {
          if (DAT_000374a8 < 2) {
            return -1;
          }
          pcVar2 = strerror(__errnum);
          fprintf(param0,"%s: select failed: %s\n","socket_check_fd",pcVar2);
          return -1;
        }
        if (DAT_000374a8 < 2) {
          return iVar3;
        }
        pcVar2 = "%s: EAGAIN\n";
        goto LAB_00022a04;
      }
    } while (DAT_000374a8 < 2);
    fprintf(stderr,"%s: EINTR\n","socket_check_fd");
  } while( true );
}
