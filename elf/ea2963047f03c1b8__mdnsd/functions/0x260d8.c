// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、s、FUN_00033258、FUN_00025fb4、FUN_00030e0a，使用字符串 "Waking"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000260d8
// 地址：0x260d8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000260d8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *local_38;

  if (DAT_0007ad18 != 0) {
    pcVar7 = "Waking";
    if (param_2 != 0) {
      pcVar7 = "Sleeping";
    }
    FUN_0003cd9c(2,"%s (old state %d) at %ld",pcVar7,*(undefined1 *)(param_1 + 0x279),
                 *(undefined4 *)(param_1 + 0x234));
  }
  if (param_2 == 0) {
    FUN_00033258(param_1,"mDNSCoreMachineSleep");
    *(undefined4 *)(param_1 + 0x288) = 0;
    if (*(char *)(param_1 + 0x279) != '\0') {
      *(char *)(param_1 + 0x27a) = *(char *)(param_1 + 0x27a) + '\x01';
      *(undefined1 *)(param_1 + 0x279) = 0;
      iVar8 = DAT_0006414c * 5 + *(int *)(param_1 + 0x234);
      if (iVar8 == 0) {
        iVar8 = 1;
      }
      *(int *)(param_1 + 0x284) = iVar8;
    }
    if (*(char *)(param_1 + 0x2add) == '\x03') {
      *(undefined1 *)(param_1 + 0x2add) = 0;
      FUN_00025fb4(param_1,*(undefined1 *)(param_1 + 0x2ad8),*(undefined1 *)(param_1 + 0x2ad9),
                   *(undefined1 *)(param_1 + 0x2ada),*(undefined1 *)(param_1 + 0x2adb),
                   *(undefined1 *)(param_1 + 0x2adc));
    }
    *(int *)(param_1 + 0x39cc) = *(int *)(param_1 + 0x39cc) + 1;
    *(undefined4 *)(param_1 + 0x264) = 3;
    for (puVar3 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)FUN_00030e0a(*puVar3)) {
      puVar3[699] = 0xffffffff;
    }
    FUN_0001b6f0(param_1);
    iVar8 = *(int *)(param_1 + 0x234) + DAT_0006414c;
    if (iVar8 == 0) {
      iVar8 = 1;
    }
    *(int *)(param_1 + 0x2190) = iVar8;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"mDNSCoreMachineSleep waking: NextSRVUpdate in %d %d",
                   iVar8 - *(int *)(param_1 + 0x234));
    }
    iVar8 = FUN_000124f4();
    iVar8 = iVar8 - *(int *)(param_1 + 0x28c);
    local_38 = (int *)(param_1 + 0x2e8);
    do {
      piVar12 = local_38 + 1;
      for (local_38 = (int *)*local_38; local_38 != (int *)0x0; local_38 = (int *)*local_38) {
        for (piVar13 = (int *)local_38[2]; iVar11 = DAT_0006414c, piVar13 != (int *)0x0;
            piVar13 = (int *)*piVar13) {
          if (piVar13[7] == 0) {
            if (0 < iVar8) {
              iVar9 = piVar13[0xd];
              uVar10 = (uint)((piVar13[3] + -2) * 4) / 5;
              iVar4 = FUN_0003ded8(*(int *)(param_1 + 0x234) - iVar9,DAT_0006414c);
              iVar2 = DAT_0007ad18;
              iVar4 = uVar10 - iVar4;
              if (iVar8 < iVar4) {
                if (0x2a300 < iVar8) goto LAB_0002638a;
                iVar6 = iVar8 * iVar11;
                piVar13[0xd] = iVar9 - iVar6;
                if ((int)(((*(int *)(param_1 + 0x234) + iVar6) - iVar9) - iVar11 * uVar10) < 0) {
                  if (iVar2 != 0) {
                    uVar5 = FUN_00034170(piVar13 + 1,piVar13[9] + 4,param_1 + 0x2f);
                    FUN_0003cd9c(3,
                                 "mDNSCoreMachineSleep: %s: Adjusted the remain ttl %u by %d seconds"
                                 ,uVar5,iVar4,iVar8);
                  }
                  goto LAB_000263b2;
                }
                if (iVar2 != 0) {
                  uVar5 = FUN_00034170(piVar13 + 1,piVar13[9] + 4,param_1 + 0x2f);
                  pcVar7 =
                  "mDNSCoreMachineSleep: %s: Purging after adjusting the remaining TTL %d by %d seconds"
                  ;
                  iVar11 = iVar4;
                  iVar4 = iVar8;
                  goto LAB_000263a4;
                }
              }
              else {
LAB_0002638a:
                if (DAT_0007ad18 != 0) {
                  uVar5 = FUN_00034170(piVar13 + 1,piVar13[9] + 4,param_1 + 0x2f);
                  pcVar7 =
                  "mDNSCoreMachineSleep: %s: Purging cache entry SleptTime %d, Remaining TTL %d";
                  iVar11 = iVar8;
LAB_000263a4:
                  FUN_0003cd9c(3,pcVar7,uVar5,iVar11,iVar4);
                }
              }
              FUN_00017754(param_1,piVar13);
            }
          }
          else {
            FUN_00015fb8(param_1,piVar13,DAT_0006414c * 5);
          }
LAB_000263b2:
        }
      }
      local_38 = piVar12;
    } while ((int *)(param_1 + 0xab4) != piVar12);
    for (piVar12 = *(int **)(param_1 + 0x2164); piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
      if (((piVar12[7] == 0) && (*(char *)((int)piVar12 + 0x4a) == '\0')) &&
         (iVar8 = FUN_00031012(piVar12[8]), iVar8 == 0)) {
        FUN_00018c64(param_1,piVar12);
      }
      else {
        FUN_00017984(param_1,piVar12,0xffffffff);
      }
    }
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"mDNSCoreMachineSleep: recreating NAT mappings in 5 seconds");
    }
    FUN_0002a628(param_1,DAT_0006414c * 5);
  }
  else {
    if (*(char *)(param_1 + 0x279) != '\0') {
      return;
    }
    FUN_00033258(param_1,"mDNSCoreMachineSleep");
    if (*(int *)(param_1 + 0x2ae4) != 0) {
      cVar1 = *(char *)(param_1 + 0x2add);
      iVar8 = *(int *)(param_1 + 0x28) + 1;
      *(int *)(param_1 + 0x28) = iVar8;
      if (iVar8 != *(int *)(param_1 + 0x24)) {
        FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                     "mDNSCoreMachineSleep",*(int *)(param_1 + 0x24),iVar8);
      }
      *(undefined1 *)(param_1 + 0x2add) = 2;
      if (cVar1 == '\x01') {
        FUN_0001bf40(param_1,param_1 + 0x2ae8,0);
      }
      if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
        FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                     "mDNSCoreMachineSleep",*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
    *(undefined1 *)(param_1 + 0x279) = 1;
    if ((*(char *)(param_1 + 0x27b) == '\0') || (*(int *)(param_1 + 0x284) == 0)) {
      *(undefined4 *)(param_1 + 0x284) = 0;
      iVar8 = DAT_0006414c * 10 + *(int *)(param_1 + 0x234);
      if (iVar8 == 0) {
        iVar8 = 1;
      }
      *(int *)(param_1 + 0x288) = iVar8;
      *(int *)(param_1 + 0x39c8) = *(int *)(param_1 + 0x39c8) + 1;
      FUN_00024470(param_1);
    }
    else {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(2,
                     "mDNSCoreMachineSleep: Re-sleeping immediately after waking; will delay for %d ticks"
                     ,*(int *)(param_1 + 0x284) - *(int *)(param_1 + 0x234));
      }
      iVar8 = DAT_0006414c * 10 + *(int *)(param_1 + 0x284);
      if (iVar8 == 0) {
        iVar8 = 1;
      }
      *(int *)(param_1 + 0x288) = iVar8;
    }
    FUN_0001418c(param_1);
    if (DAT_0007ad18 != 0) {
      cVar1 = *(char *)(param_1 + 0x279);
      if (cVar1 == '\x01') {
        pcVar7 = "Transferring";
      }
      else {
        pcVar7 = "Sleeping";
        if (cVar1 != '\x02') {
          pcVar7 = "?";
        }
      }
      FUN_0003cd9c(2,"mDNSCoreMachineSleep: m->SleepState %d (%s) seq %d",cVar1,pcVar7,
                   *(undefined1 *)(param_1 + 0x27a));
    }
  }
  FUN_0003330c(param_1,"mDNSCoreMachineSleep");
  return;
}
