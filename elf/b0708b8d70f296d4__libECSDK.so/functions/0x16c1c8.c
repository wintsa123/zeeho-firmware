// 功能：实现 mDNS_StartExit：初始化、分配或创建对象并建立所需关联；调用 mDNS_Lock_、LogMsgWithLevel、mDNSCoreBeSleepProxyServer_internal、FUN_00159b88、mDNS_RemoveDynDNSHostName，使用字符串 "mDNS_StartExit"，并访问全局量 LAB_0016c28a，根据条件分支处理。
// 名称：mDNS_StartExit
// 地址：0x16c1c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_StartExit(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;

  mDNS_Lock_(param_1,"mDNS_StartExit");
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_StartExit");
  }
  iVar3 = mDNSPlatformOneSecond * 5 + *(int *)(param_1 + 0xdc);
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  *(int *)(param_1 + 0xe8) = iVar3;
  mDNSCoreBeSleepProxyServer_internal(param_1,0,0,0,0);
  FUN_00159b88(param_1);
  iVar3 = *(int *)(param_1 + 0x26fc);
  piVar4 = SearchList;
  if (iVar3 != 0) {
    do {
      mDNS_RemoveDynDNSHostName(param_1,iVar3 + 0x40);
      iVar3 = *(int *)(param_1 + 0x26fc);
      piVar4 = SearchList;
    } while (iVar3 != 0);
  }
  for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    while (puVar2 = (undefined4 *)piVar4[0x341], puVar2 != (undefined4 *)0x0) {
      piVar4[0x341] = *puVar2;
      mDNS_Deregister_internal(param_1,puVar2 + 1,0);
    }
  }
  for (piVar4 = *(int **)(param_1 + 0x1fd4); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    while (*(char *)((int)piVar4 + 0x149a) == '\0') {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) goto LAB_0016c28a;
    }
    FUN_0015f8dc(param_1,piVar4);
  }
LAB_0016c28a:
  iVar3 = *(int *)(param_1 + 0x27b8);
  if (iVar3 != 0) {
    do {
      mDNS_StopNATOperation_internal(param_1,iVar3);
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined2 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined2 *)(iVar3 + 0x2c) = 0;
      iVar3 = *(int *)(param_1 + 0x27b8);
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)(param_1 + 0x1fcc);
  if (iVar3 != 0) {
    uVar1 = GetRRDisplayString_rdb(iVar3 + 4,*(int *)(iVar3 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"mDNS_StartExit: ERROR m->CurrentRecord already set %s",uVar1);
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_StartExit: Deregistering duplicate resource records");
  }
  FUN_0015f964(param_1,*(undefined4 *)(param_1 + 0x1fc4));
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_StartExit: Deregistering resource records");
  }
  FUN_0015f964(param_1,*(int *)(param_1 + 0x1fc0));
  if (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xdc) < mDNSPlatformOneSecond) {
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xdc);
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  if (*(int *)(param_1 + 0x1fc0) == 0) {
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"mDNS_StartExit: No deregistering records remain");
    }
  }
  else if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_StartExit: Sending final record deregistrations");
  }
  piVar4 = *(int **)(param_1 + 0x1fc4);
  if (piVar4 != (int *)0x0) {
    do {
      iVar3 = piVar4[1];
      uVar1 = GetRRDisplayString_rdb(piVar4 + 1,piVar4[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(0,"mDNS_StartExit: Should not still have Duplicate Records remaining: %02X %s"
                      ,(char)iVar3,uVar1);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_001620fc(param_1);
  }
  mDNS_Unlock_(param_1,"mDNS_StartExit");
  if (mDNS_LoggingEnabled == 0) {
    return;
  }
  LogMsgWithLevel(3,"mDNS_StartExit: done");
  return;
}
