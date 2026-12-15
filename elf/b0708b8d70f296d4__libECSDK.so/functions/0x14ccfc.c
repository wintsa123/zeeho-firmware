// 功能：实现 StartGetZoneData：初始化、分配或创建对象并建立所需关联；调用 GetAuthInfoForName_internal、DomainNameLengthLimit、mDNSPlatformMemAllocate、LogMsgWithLevel、mDNSPlatformMemZero，使用字符串 "ERROR: StartGetZoneData - mDNSPlatformMemAllo…"，并访问全局量 LAB_0014cdce，根据条件分支处理。
// 名称：StartGetZoneData
// 地址：0x14ccfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 *
StartGetZoneData(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;

  iVar1 = GetAuthInfoForName_internal();
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = 0, *(int *)(iVar1 + 8) != 0)) {
    iVar2 = DomainNameLengthLimit(param_2,param_2 + 0x100);
    iVar3 = DomainNameLengthLimit(iVar1 + 0x1164,iVar1 + 0x1264);
    iVar2 = iVar2 - iVar3;
  }
  puVar4 = mDNSPlatformMemAllocate(0x590);
  if (puVar4 == (undefined1 *)0x0) {
    LogMsgWithLevel(0,"ERROR: StartGetZoneData - mDNSPlatformMemAllocate failed");
    return (undefined1 *)0x0;
  }
  mDNSPlatformMemZero(puVar4,0x590);
  uVar5 = DomainNameLengthLimit(param_2,param_2 + 0x100);
  if (uVar5 < 0x101) {
    mDNSPlatformMemCopy(puVar4,param_2,uVar5);
  }
  else {
    *puVar4 = 0;
  }
  puVar4[0x108] = 0;
  *(undefined4 *)(puVar4 + 0x100) = param_3;
  *(undefined1 **)(puVar4 + 0x104) = puVar4 + iVar2;
  *(undefined2 *)(puVar4 + 0x208) = 0;
  puVar4[0x20a] = 0;
  *(undefined2 *)(puVar4 + 0x30a) = 0;
  *(undefined4 *)(puVar4 + 0x30c) = 0;
  *(undefined4 *)(puVar4 + 0x310) = 0;
  *(undefined4 *)(puVar4 + 0x314) = 0;
  *(undefined4 *)(puVar4 + 0x318) = 0;
  *(undefined4 *)(puVar4 + 0x31c) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(puVar4 + 800) = 0;
    *(undefined4 *)(puVar4 + 0x324) = param_4;
    *(undefined1 **)(puVar4 + 0x58c) = puVar4;
    *(undefined4 *)(puVar4 + 0x328) = param_5;
    iVar2 = *(int *)(param_1 + 0x30) + 1;
    *(int *)(param_1 + 0x30) = iVar2;
    if (*(int *)(param_1 + 0x2c) != iVar2) {
      LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "StartGetZoneData",*(int *)(param_1 + 0x2c),iVar2);
    }
  }
  else {
    if (*(int *)(iVar1 + 8) == 0) {
      *(undefined4 *)(puVar4 + 800) = 0;
      *(undefined4 *)(puVar4 + 0x324) = param_4;
      *(undefined1 **)(puVar4 + 0x58c) = puVar4;
      *(undefined4 *)(puVar4 + 0x328) = param_5;
      iVar3 = *(int *)(param_1 + 0x2c);
      iVar2 = *(int *)(param_1 + 0x30) + 1;
      *(int *)(param_1 + 0x30) = iVar2;
      if (iVar3 != iVar2) goto LAB_0014cdce;
    }
    else {
      *(undefined4 *)(puVar4 + 0x324) = param_4;
      *(undefined1 **)(puVar4 + 0x58c) = puVar4;
      *(undefined4 *)(puVar4 + 0x328) = param_5;
      *(undefined4 *)(puVar4 + 800) = 1;
      iVar3 = *(int *)(param_1 + 0x2c);
      iVar2 = *(int *)(param_1 + 0x30) + 1;
      *(int *)(param_1 + 0x30) = iVar2;
      if (iVar2 != iVar3) {
LAB_0014cdce:
        LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                        "StartGetZoneData",iVar3,iVar2);
      }
    }
    if (*(int *)(iVar1 + 8) != 0) {
      if (*(short *)(iVar1 + 0x1464) != 0) {
        iVar2 = iVar1 + 0x1164;
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"StartGetZoneData: Bypassing SOA, SRV query for %##s",iVar2);
        }
        uVar5 = DomainNameLengthLimit(iVar2,iVar1 + 0x1264);
        if (uVar5 < 0x101) {
          mDNSPlatformMemCopy(puVar4 + 0x108,iVar2,uVar5);
        }
        else {
          puVar4[0x108] = 0;
        }
        *(undefined2 *)(puVar4 + 0x208) = 1;
        puVar6 = puVar4 + 0x20a;
        uVar5 = DomainNameLengthLimit(iVar1 + 0x1364,iVar1 + 0x1464);
        if (uVar5 < 0x101) {
          mDNSPlatformMemCopy(puVar6,iVar1 + 0x1364,uVar5);
        }
        else {
          puVar4[0x20a] = 0;
        }
        *(undefined2 *)(puVar4 + 0x30a) = *(undefined2 *)(iVar1 + 0x1464);
        uVar5 = DomainNameLengthLimit(puVar6,puVar4 + 0x30a);
        if (uVar5 < 0x101) {
          mDNSPlatformMemCopy(puVar4 + 0x460,puVar6,uVar5);
        }
        else {
          puVar4[0x460] = 0;
        }
        FUN_00148e44(param_1,puVar4,1);
        goto LAB_0014ce76;
      }
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"StartGetZoneData: Not Bypassing SOA, SRV query for %##s",iVar1 + 0x1164);
      }
    }
  }
  uVar5 = DomainNameLengthLimit(*(int *)(puVar4 + 0x104),*(int *)(puVar4 + 0x104) + 0x100);
  if (uVar5 < 0x101) {
    mDNSPlatformMemCopy(puVar4 + 0x460,*(undefined4 *)(puVar4 + 0x104),uVar5);
  }
  else {
    puVar4[0x460] = 0;
  }
  FUN_00148e44(param_1,puVar4,6);
LAB_0014ce76:
  iVar2 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x2c) != iVar2) {
    LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "StartGetZoneData",*(int *)(param_1 + 0x2c),iVar2);
    iVar2 = *(int *)(param_1 + 0x30);
  }
  *(int *)(param_1 + 0x30) = iVar2 + -1;
  return puVar4;
}
