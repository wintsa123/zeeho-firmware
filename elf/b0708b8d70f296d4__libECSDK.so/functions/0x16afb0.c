// 功能：实现 mDNSCoreMachineSleep：执行同步、等待或加解锁操作；调用 LogMsgWithLevel、s、mDNS_Lock_、mDNSCoreBeSleepProxyServer_internal、GetFirstActiveInterface，使用字符串 "Waking"，根据条件分支处理，包含循环遍历。
// 名称：mDNSCoreMachineSleep
// 地址：0x16afb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSCoreMachineSleep(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *local_2c;

  if (mDNS_LoggingEnabled != 0) {
    if (param_2 == 0) {
      pcVar4 = "Waking";
    }
    else {
      pcVar4 = "Sleeping";
    }
    LogMsgWithLevel(2,"%s (old state %d) at %ld",pcVar4,*(undefined1 *)(param_1 + 0x115),
                    *(undefined4 *)(param_1 + 0xdc));
  }
  if (param_2 == 0) {
    mDNS_Lock_(param_1,"mDNSCoreMachineSleep");
    *(undefined4 *)(param_1 + 0x124) = 0;
    if (*(char *)(param_1 + 0x115) != '\0') {
      *(undefined1 *)(param_1 + 0x115) = 0;
      *(char *)(param_1 + 0x116) = *(char *)(param_1 + 0x116) + '\x01';
      iVar3 = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond * 0x10;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      *(int *)(param_1 + 0x120) = iVar3;
    }
    if (*(char *)(param_1 + 0x2890) == '\x03') {
      *(undefined1 *)(param_1 + 0x2890) = 0;
      mDNSCoreBeSleepProxyServer_internal
                (param_1,*(undefined1 *)(param_1 + 0x288c),*(undefined1 *)(param_1 + 0x288d),
                 *(undefined1 *)(param_1 + 0x288e),*(undefined1 *)(param_1 + 0x288f));
    }
    for (piVar7 = *(int **)(param_1 + 0x1fc0); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      *(undefined2 *)(piVar7 + 0x3b) = 0;
    }
    for (puVar2 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
        puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)GetFirstActiveInterface(*puVar2)) {
      puVar2[0x277] = 0xffffffff;
    }
    mDNSCoreRestartQueries(param_1);
    iVar3 = mDNS_LoggingEnabled;
    iVar5 = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond;
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    *(int *)(param_1 + 0x1fe8) = iVar5;
    if (iVar3 != 0) {
      LogMsgWithLevel(3,"mDNSCoreMachineSleep waking: NextSRVUpdate in %d %d",
                      iVar5 - *(int *)(param_1 + 0xdc));
    }
    local_2c = (int *)(param_1 + 0x158);
    do {
      local_2c = local_2c + 1;
      for (piVar7 = (int *)*local_2c; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        for (piVar9 = (int *)piVar7[2]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          FUN_0015aecc(param_1,piVar9,mDNSPlatformOneSecond * 5);
        }
      }
    } while (local_2c != (int *)(param_1 + 0x924));
    iVar3 = mDNS_LoggingEnabled;
    for (piVar7 = *(int **)(param_1 + 0x1fc0); mDNS_LoggingEnabled = iVar3, piVar7 != (int *)0x0;
        piVar7 = (int *)*piVar7) {
      if (((piVar7[7] == 0) && (*(char *)((int)piVar7 + 0x46) == '\0')) &&
         (iVar3 = IsLocalDomain(piVar7[8]), iVar3 == 0)) {
        ActivateUnicastRegistration(param_1,piVar7);
      }
      else {
        if (*(char *)(piVar7 + 1) == '\x10') {
          if (piVar7[0xd] == 0) {
            uVar6 = 3;
            *(undefined1 *)(piVar7 + 1) = 2;
          }
          else {
            uVar6 = 0;
          }
        }
        else if (*(char *)(piVar7 + 1) == '\x02') {
          uVar6 = 3;
        }
        else {
          uVar6 = 0;
        }
        *(undefined1 *)((int)piVar7 + 0x7d) = uVar6;
        *(undefined1 *)((int)piVar7 + 0x7e) = 8;
        piVar7[0x21] = 0;
        FUN_001587e0(param_1,piVar7);
      }
      iVar3 = mDNS_LoggingEnabled;
    }
    uVar8 = mDNSPlatformOneSecond + 3 & (int)mDNSPlatformOneSecond >> 0x20;
    if (mDNSPlatformOneSecond < 0xfffffffd) {
      uVar8 = mDNSPlatformOneSecond;
    }
    iVar5 = mDNSPlatformOneSecond * 5;
    *(int *)(param_1 + 0x27c0) = (int)uVar8 >> 2;
    *(int *)(param_1 + 0x27c4) = *(int *)(param_1 + 0xdc) + iVar5;
    if (iVar3 != 0) {
      LogMsgWithLevel(3,"mDNSCoreMachineSleep: retryGetAddr in %d %d");
    }
    RecreateNATMappings(param_1);
    mDNS_Unlock_(param_1,"mDNSCoreMachineSleep");
    return;
  }
  if (*(char *)(param_1 + 0x115) == '\0') {
    mDNS_Lock_(param_1,"mDNSCoreMachineSleep");
    if (*(int *)(param_1 + 0x2898) != 0) {
      cVar1 = *(char *)(param_1 + 0x2890);
      iVar3 = *(int *)(param_1 + 0x30) + 1;
      *(int *)(param_1 + 0x30) = iVar3;
      if (iVar3 != *(int *)(param_1 + 0x2c)) {
        LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                        "mDNSCoreMachineSleep",*(int *)(param_1 + 0x2c),iVar3);
      }
      *(undefined1 *)(param_1 + 0x2890) = 2;
      if (cVar1 == '\x01') {
        mDNS_DeregisterService_drt(param_1,param_1 + 0x289c,0);
      }
      iVar3 = *(int *)(param_1 + 0x30);
      if (*(int *)(param_1 + 0x2c) != iVar3) {
        LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                        "mDNSCoreMachineSleep",*(int *)(param_1 + 0x2c),iVar3);
        iVar3 = *(int *)(param_1 + 0x30);
      }
      *(int *)(param_1 + 0x30) = iVar3 + -1;
    }
    *(undefined1 *)(param_1 + 0x115) = 1;
    if ((*(char *)(param_1 + 0x117) == '\0') || (iVar3 = *(int *)(param_1 + 0x120), iVar3 == 0)) {
      *(undefined4 *)(param_1 + 0x120) = 0;
      iVar3 = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond * 10;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      *(int *)(param_1 + 0x124) = iVar3;
      FUN_00168ff8(param_1);
    }
    else {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(2,
                        "mDNSCoreMachineSleep: Re-sleeping immediately after waking; will delay for %d ticks"
                        ,iVar3 - *(int *)(param_1 + 0xdc));
        iVar3 = *(int *)(param_1 + 0x120);
      }
      iVar3 = mDNSPlatformOneSecond * 10 + iVar3;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      *(int *)(param_1 + 0x124) = iVar3;
    }
    FUN_00159b88(param_1);
    mDNS_Unlock_(param_1,"mDNSCoreMachineSleep");
    if (mDNS_LoggingEnabled != 0) {
      cVar1 = *(char *)(param_1 + 0x115);
      if (cVar1 == '\x01') {
        pcVar4 = "Transferring";
      }
      else if (cVar1 == '\x02') {
        pcVar4 = "Sleeping";
      }
      else {
        pcVar4 = "?";
      }
      LogMsgWithLevel(2,"mDNSCoreMachineSleep: m->SleepState %d (%s) seq %d",cVar1,pcVar4,
                      *(undefined1 *)(param_1 + 0x116));
      return;
    }
  }
  return;
}
