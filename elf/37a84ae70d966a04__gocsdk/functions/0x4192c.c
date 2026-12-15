// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00073d24、std::string::string、FUN_000716dc、DataMemoryBarrier，使用字符串 "WebRTC.Audio.NumOfPlatformReportedStreamDelay…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004192c
// 地址：0x4192c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00041bec) */
/* WARNING: Removing unreachable block (ram,0x00041c14) */
/* WARNING: Removing unreachable block (ram,0x00041c00) */
/* WARNING: Removing unreachable block (ram,0x00041bd8) */

void FUN_0004192c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  allocator aaStack_40 [8];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_38,param_1 + 4);
  FUN_00073d24(auStack_34,param_1 + 0x1c);
  if (-1 < *(int *)(param_1 + 0xc0)) {
    std::string::string((string *)&local_30,"WebRTC.Audio.NumOfPlatformReportedStreamDelayJumps",
                        aaStack_40);
    uVar2 = FUN_000716dc((string *)&local_30,0x33);
    if ((allocator *)(local_30 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar4 = (int *)(local_30 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
      }
    }
    std::string::string((string *)&local_30,"WebRTC.Audio.NumOfPlatformReportedStreamDelayJumps",
                        aaStack_40);
    FUN_000716e4(uVar2,(string *)&local_30,*(undefined4 *)(param_1 + 0xc0));
    if ((allocator *)(local_30 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar4 = (int *)(local_30 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
      }
    }
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xac)) {
    std::string::string((string *)&local_30,"WebRTC.Audio.NumOfAecSystemDelayJumps",aaStack_40);
    uVar2 = FUN_000716dc((string *)&local_30,0x33);
    if ((allocator *)(local_30 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar4 = (int *)(local_30 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
      }
    }
    std::string::string((string *)&local_30,"WebRTC.Audio.NumOfAecSystemDelayJumps",aaStack_40);
    FUN_000716e4(uVar2,(string *)&local_30,*(undefined4 *)(param_1 + 0xac));
    if ((allocator *)(local_30 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar4 = (int *)(local_30 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
      }
    }
  }
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_00073d40(auStack_34);
  FUN_00073d40(auStack_38);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
