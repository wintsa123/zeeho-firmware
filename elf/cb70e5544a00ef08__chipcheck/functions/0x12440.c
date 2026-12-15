// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、writev、__errno_location、FUN_000111c2、epoll_wait，使用字符串 "%s ERROR: Invalid parameter "，并访问全局量 DAT_000241e0，根据条件分支处理。
// 名称：FUN_00012440
// 地址：0x12440
// 组件：chipcheck
// 反编译器：Ghidra 12.2

int FUN_00012440(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  epoll_event aeStack_160 [10];
  undefined1 auStack_c0 [8];
  iovec local_b8;
  undefined1 auStack_b0 [128];
  ssize_t local_30;
  int local_2c;
  size_t local_28;
  size_t local_24;
  void *local_20;
  short local_1a;
  int local_18;
  int local_14;

  local_14 = 0xffffffff;
  local_1a = 0;
  if ((param_1 == -1) || (param_2 == 0)) {
    printf("%s ERROR: Invalid parameter\n","Feasycom");
    iVar3 = -1;
  }
  else {
    local_b8.iov_base = *(void **)(param_2 + 8);
    local_b8.iov_len = *(size_t *)(param_2 + 4);
    local_24 = local_b8.iov_len;
    local_20 = local_b8.iov_base;
    if (((param_3 & 0x1000000) == 0) ||
       ((local_1a = (short)param_3, local_1a == DAT_000241e0 && (DAT_000241e2 == 0)))) {
      do {
        local_28 = writev(param_1,&local_b8,1);
        if (local_28 != local_24) {
          printf("%s WARN: Writev partially, ret %d\n","Feasycom",local_28);
        }
      } while (((int)local_28 < 0) && (piVar1 = __errno_location(), *piVar1 == 4));
      if (-1 < (int)local_28) {
        if (0 < (int)DAT_000241e8) {
          FUN_000111c2(DAT_000241e8,param_4);
        }
LAB_000125a4:
        do {
          local_2c = epoll_wait(DAT_000241ec,aeStack_160,10,param_4);
          if (local_2c == -1) {
            piVar1 = __errno_location();
            pcVar2 = strerror(*piVar1);
            piVar1 = __errno_location();
            printf("%s ERROR: epoll_wait, %s (%d)\n","Feasycom",pcVar2,*piVar1);
            piVar1 = __errno_location();
            if (*piVar1 != 4) {
                    /* WARNING: Subroutine does not return */
              exit(1);
            }
          }
          for (local_18 = 0; local_18 < local_2c; local_18 = local_18 + 1) {
            if (aeStack_160[local_18].data.ptr == DAT_000241ac) {
              if ((aeStack_160[local_18].events & 0x2018) != 0) {
                printf("%s ERROR: %s: Error happens on serial fd\n","Feasycom","start_transmit_wait"
                      );
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              local_30 = read(aeStack_160[local_18].data.fd,auStack_b0,0x80);
              if (local_30 < 1) {
                piVar1 = __errno_location();
                pcVar2 = strerror(*piVar1);
                printf("%s ERROR: Read serial error, %s\n","Feasycom",pcVar2);
              }
              else {
                FUN_0001212c(&DAT_0002417c,auStack_b0,local_30);
              }
            }
            else if (aeStack_160[local_18].data.ptr == DAT_000241e8) {
              if ((aeStack_160[local_18].events & 0x2018) != 0) {
                printf("%s ERROR: %s: Error happens on timer fd\n","Feasycom","start_transmit_wait")
                ;
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              local_30 = read(aeStack_160[local_18].data.fd,auStack_c0,8);
              if (local_30 != 8) {
                printf("%s ERROR: Skip retransmit\n","Feasycom");
                break;
              }
              if (param_5 < 1) {
                printf("%s ERROR: Retransmission exhausts\n","Feasycom");
                tcflush(param_1,2);
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              local_b8.iov_base = local_20;
              local_b8.iov_len = local_24;
              do {
                local_28 = writev(param_1,&local_b8,1);
                if (local_28 != local_24) {
                  printf("%s WARN: Writev partial, %d\n","Feasycom",local_28);
                }
              } while (((int)local_28 < 0) && (piVar1 = __errno_location(), *piVar1 == 4));
              if ((int)local_28 < 0) {
                piVar1 = __errno_location();
                pcVar2 = strerror(*piVar1);
                printf("%s ERROR: ReCall writev error, %s\n","Feasycom",pcVar2);
                piVar1 = __errno_location();
                return -*piVar1;
              }
              param_5 = param_5 + -1;
              FUN_000111c2(DAT_000241e8,param_4);
            }
          }
          if ((param_3 & 0x1000000) != 0) {
            if ((local_1a == DAT_000241e0) && (DAT_000241e2 == 1)) {
LAB_00012896:
              local_14 = 0;
              FUN_000111c2(DAT_000241e8,0);
              return local_14;
            }
            goto LAB_000125a4;
          }
          if (((param_3 == 1) && (DAT_00024190 == 1)) || ((param_3 == 2 && (DAT_00024190 == 2))))
          goto LAB_00012896;
        } while( true );
      }
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      printf("%s ERROR: Call writev error, %s\n","Feasycom",pcVar2);
      piVar1 = __errno_location();
      iVar3 = -*piVar1;
    }
    else {
      printf("%s ERROR: Invalid opcode or cmd state\n","Feasycom");
      iVar3 = -1;
    }
  }
  return iVar3;
}
