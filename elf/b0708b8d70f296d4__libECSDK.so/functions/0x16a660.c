// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、mDNS_StopQuery、DomainNameLengthLimit、mDNSPlatformMemCopy，使用字符串 "NetWakeResolve: SPS: %d Add: %d %s"，并访问全局量 LAB_000e213c，根据条件分支处理。
// 名称：FUN_0016a660
// 地址：0x16a660
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016a660(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar9 = *(int *)(param_2 + 0x260);
  iVar6 = param_2 - (iVar9 + 0x26c) >> 2;
  iVar10 = iVar6 * -0x5701ac57;
  if (mDNS_LoggingEnabled != 0) {
    uVar3 = GetRRDisplayString_rdb(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x37);
    LogMsgWithLevel(2,"NetWakeResolve: SPS: %d Add: %d %s",iVar10,param_4,uVar3);
  }
  if ((param_4 != 0) && (sVar1 = *(short *)(param_2 + 0x234), sVar1 == *(short *)(param_3 + 2))) {
    if (sVar1 == 0x21) {
      mDNS_StopQuery(param_1,param_2);
      *(undefined2 *)(iVar9 + iVar6 * 0x51fca752 + 0x9d4) =
           *(undefined2 *)(*(int *)(param_3 + 0x20) + 8);
      uVar2 = DomainNameLengthLimit(*(int *)(param_3 + 0x20) + 10,*(int *)(param_3 + 0x20) + 0x10a);
      if (uVar2 < 0x101) {
        mDNSPlatformMemCopy(param_2 + 0x134,*(int *)(param_3 + 0x20) + 10,uVar2);
      }
      else {
        *(undefined1 *)(param_2 + 0x134) = 0;
      }
      uVar5 = 0x1c;
LAB_000e213c:
      *(undefined2 *)(param_2 + 0x234) = uVar5;
      mDNS_StartQuery(param_1,param_2);
      return;
    }
    if (sVar1 == 0x1c) {
      if (*(short *)(param_3 + 0xc) == 0x10) {
        if ((*(char *)(*(int *)(param_3 + 0x20) + 4) == -2) &&
           ((*(byte *)(*(int *)(param_3 + 0x20) + 5) & 0xc0) == 0x80)) {
          mDNS_StopQuery(param_1,param_2);
          *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
          iVar8 = iVar9 + iVar6 * 0x33de8934;
          *(undefined4 *)(iVar8 + 0x998) = 6;
          iVar6 = *(int *)(param_3 + 0x20);
          uVar3 = *(undefined4 *)(iVar6 + 8);
          uVar4 = *(undefined4 *)(iVar6 + 0xc);
          uVar7 = *(undefined4 *)(iVar6 + 0x10);
          *(undefined4 *)(iVar8 + 0x99c) = *(undefined4 *)(iVar6 + 4);
          *(undefined4 *)(iVar8 + 0x9a0) = uVar3;
          *(undefined4 *)(iVar8 + 0x9a4) = uVar4;
          *(undefined4 *)(iVar8 + 0x9a8) = uVar7;
          goto LAB_0016a7bc;
        }
      }
      else if (*(short *)(param_3 + 0xc) == 0) {
        mDNS_StopQuery(param_1,param_2);
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(2,"NetWakeResolve: SPS %d %##s has no IPv6 address, will try IPv4 instead"
                          ,iVar10,param_2 + 0x134);
        }
        uVar5 = 1;
        goto LAB_000e213c;
      }
    }
    else if ((sVar1 == 1) && (*(short *)(param_3 + 0xc) == 4)) {
      mDNS_StopQuery(param_1,param_2);
      *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
      iVar6 = iVar9 + iVar6 * 0x33de8934;
      *(undefined4 *)(iVar6 + 0x998) = 4;
      *(undefined4 *)(iVar6 + 0x99c) = *(undefined4 *)(*(int *)(param_3 + 0x20) + 4);
LAB_0016a7bc:
      mDNS_Lock_(param_1,"NetWakeResolve");
      if (*(int *)(iVar9 + 0x9dc) / 3 == iVar10) {
        FUN_00167a98(param_1,iVar9,0);
      }
      mDNS_Unlock_(param_1,"NetWakeResolve");
      return;
    }
  }
  return;
}
