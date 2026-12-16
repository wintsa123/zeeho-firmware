// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002d788、av_gettime_relative、FUN_0002d71c、FUN_0002d72c、av_log，使用字符串 "Unable to recover rtp ports "，并访问全局量 LAB_0008f174，根据条件分支处理。
// 名称：FUN_0008f0a0
// 地址：0x8f0a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0008f0a0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  nfds_t nVar6;
  pollfd *__fds;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  int local_1b34;
  uint local_1b30;
  undefined1 local_1b20 [4];
  int local_1b1c;
  undefined1 auStack_1b18 [6900];

  iVar5 = *(int *)(param_1 + 0xc);
  __fds = *(pollfd **)(iVar5 + 0x16a0);
  local_1b30 = 0;
  do {
    iVar1 = FUN_0002d788(param_1 + 0x488);
    if (iVar1 != 0) {
      return -0x54495845;
    }
    if ((param_5 != 0 || param_6 != 0) &&
       (uVar9 = av_gettime_relative(),
       (int)((param_6 - (int)((ulonglong)uVar9 >> 0x20)) - (uint)(param_5 < (uint)uVar9)) < 0)) {
      return -0xb;
    }
    bVar8 = *(int *)(iVar5 + 4) == 0;
    if (bVar8) {
      local_1b34 = -1;
    }
    else {
      local_1b34 = FUN_0002d71c();
      __fds->events = 1;
      __fds->fd = local_1b34;
    }
    uVar7 = (uint)!bVar8;
    iVar1 = *(int *)(iVar5 + 8);
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        while (iVar2 = **(int **)(*(int *)(iVar5 + 0xc) + iVar4 * 4), iVar2 == 0) {
          iVar4 = iVar4 + 1;
          if (iVar1 <= iVar4) goto LAB_0008f174;
        }
        iVar1 = FUN_0002d72c(iVar2,local_1b20,&local_1b1c);
        if (iVar1 != 0) {
          av_log(param_1,0x10,"Unable to recover rtp ports\n");
          return iVar1;
        }
        if (local_1b1c != 2) {
          av_log(param_1,0x10,"Number of fds %d not supported\n",local_1b1c);
          return -0x41444e49;
        }
        iVar4 = iVar4 + 1;
        __fds[uVar7].fd = _LIBAVFORMAT_56;
        iVar1 = iRam00000004;
        nVar6 = uVar7 + 2;
        __fds[uVar7].events = 1;
        __fds[uVar7 + 1].fd = iVar1;
        __fds[uVar7 + 1].events = 1;
        av_free();
        iVar1 = *(int *)(iVar5 + 8);
        uVar7 = nVar6;
      } while (iVar4 < iVar1);
    }
LAB_0008f174:
    iVar1 = poll(__fds,uVar7,100);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        local_1b30 = local_1b30 + 1;
        if (99 < (int)local_1b30) {
          return -0x6e;
        }
      }
      else {
        piVar3 = __errno_location();
        if (*piVar3 != 4) {
          return -*piVar3;
        }
      }
    }
    else {
      iVar1 = *(int *)(iVar5 + 8);
      uVar7 = (uint)(local_1b34 != -1);
      if (0 < iVar1) {
        iVar4 = 0;
        do {
          piVar3 = *(int **)(*(int *)(iVar5 + 0xc) + iVar4 * 4);
          iVar2 = *piVar3;
          if (iVar2 != 0) {
            if (((__fds[uVar7].revents & 1U) != 0) ||
               ((int)((uint)(ushort)__fds[uVar7 + 1].revents << 0x1f) < 0)) {
              iVar1 = FUN_0002d894(iVar2,param_3,"ftime");
              if (0 < iVar1) {
                *param_2 = piVar3;
                return iVar1;
              }
              iVar1 = *(int *)(iVar5 + 8);
            }
            uVar7 = uVar7 + 2;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
      if (local_1b34 == -1) {
        local_1b30 = 0;
      }
      else {
        local_1b30 = (ushort)__fds->revents & 1;
        if ((__fds->revents & 1U) != 0) {
          if ((*(uint *)(iVar5 + 0x16b4) & 2) == 0) {
            iVar1 = FUN_0008ec04(param_1,auStack_1b18,0,0,0);
            if (iVar1 < 0) {
              return iVar1;
            }
            local_1b30 = 0;
            if (*(int *)(iVar5 + 0x10) != 1) {
              return 0;
            }
          }
          else {
            if (*(int *)(iVar5 + 0x10) != 1) {
              return 0;
            }
            iVar1 = FUN_00091d08(param_1);
            if (iVar1 == 0) {
              return -0x20464f45;
            }
            local_1b30 = 0;
            av_log(param_1,0x18,"Unable to answer to TEARDOWN\n");
          }
        }
      }
    }
  } while( true );
}
