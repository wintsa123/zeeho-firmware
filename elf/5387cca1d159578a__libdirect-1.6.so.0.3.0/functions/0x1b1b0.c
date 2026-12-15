// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、__errno_location、errno2result、fcntl、bind，使用字符串 "Direct/Stream: Could not join multicast group…"，并访问全局量 LAB_0001b214，根据条件分支处理。
// 名称：FUN_0001b1b0
// 地址：0x1b1b0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b1b0(int param_1,int param_2,int param_3,uint *param_4)

{
  uint __fd;
  uint uVar1;
  int iVar2;
  int *piVar3;
  __suseconds_t *p_Var4;
  undefined4 uVar5;
  short *__optval;
  timeval local_b0;
  fd_set local_a8;

  if (param_1 == 0) {
    __fd = 0xffffffff;
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      __fd = socket(*(int *)(param_1 + 4),param_2,param_3);
      if ((int)__fd < 0) {
        piVar3 = __errno_location();
        uVar5 = errno2result(*piVar3);
      }
      else {
        uVar1 = fcntl(__fd,3);
        fcntl(__fd,4,uVar1 | 0x800);
        if (param_3 == 0x11) {
          iVar2 = bind(__fd,*(sockaddr **)(param_1 + 0x14),*(socklen_t *)(param_1 + 0x10));
        }
        else {
          iVar2 = connect(__fd,*(sockaddr **)(param_1 + 0x14),*(socklen_t *)(param_1 + 0x10));
        }
        if ((iVar2 == 0) || (piVar3 = __errno_location(), *piVar3 == 0x73)) {
          __optval = *(short **)(param_1 + 0x14);
          local_b0.tv_sec = 0xf;
          local_b0.tv_usec = 0;
          if (*__optval == 2) {
            if ((*(uint *)(__optval + 2) & 0xf0) == 0xe0) {
              local_a8.fds_bits[1] = 0;
              local_a8.fds_bits[0] = *(uint *)(__optval + 2);
              iVar2 = setsockopt(__fd,0,0x23,&local_a8,8);
              if (iVar2 < 0) {
                piVar3 = __errno_location();
                uVar5 = errno2result(*piVar3);
                if (-1 < *direct_config << 0x1c) {
                  iVar2 = *(int *)(param_1 + 0x14);
                  direct_messages_perror
                            (*piVar3,
                             "Direct/Stream: Could not join multicast group (%u.%u.%u.%u)!\n",
                             *(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5),
                             *(undefined1 *)(iVar2 + 6),*(undefined1 *)(iVar2 + 7));
                }
                close(__fd);
                goto LAB_0001b214;
              }
              setsockopt(__fd,1,2,__optval,0x10);
            }
          }
          p_Var4 = &local_b0.tv_usec;
          do {
            p_Var4 = p_Var4 + 1;
            *p_Var4 = 0;
          } while (p_Var4 != local_a8.fds_bits + 0x1f);
          local_a8.fds_bits[(int)__fd >> 5] = 1 << (__fd & 0x1f) | local_a8.fds_bits[(int)__fd >> 5]
          ;
          iVar2 = select(__fd + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_b0);
          if (0 < iVar2) {
            uVar5 = 0;
            break;
          }
          close(__fd);
          if (iVar2 != 0) {
            piVar3 = __errno_location();
            __fd = 0xffffffff;
            uVar5 = errno2result(*piVar3);
            break;
          }
          __fd = 0xffffffff;
          uVar5 = 0x192fa3ba;
        }
      }
LAB_0001b214:
      param_1 = *(int *)(param_1 + 0x1c);
    } while (param_1 != 0);
  }
  *param_4 = __fd;
  return uVar5;
}
