// 功能：实现 ActivateUnicastRegistration：处理相关业务逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、DNSTypeName、s、mDNS_StopNATOperation_internal，使用字符串 "ActivateUnicastRegistration record %s in regS…"，并访问全局量 LAB_0015c2a8，根据条件分支处理。
// 名称：ActivateUnicastRegistration
// 地址：0x15c288
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ActivateUnicastRegistration(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  sVar1 = *(short *)(param_2 + 6);
  if (sVar1 == 0x21) {
LAB_0015c2a8:
    iVar5 = *(int *)(param_2 + 0xdc);
    iVar4 = mDNS_LoggingEnabled;
LAB_0015c2b2:
    if (iVar5 == 8) {
      if (iVar4 == 0) {
        return;
      }
      uVar2 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(3,"ActivateUnicastRegistration record %s in regState_NoTarget, not activating"
                      ,uVar2);
      return;
    }
    if (*(char *)(param_2 + 4) == '\x01') {
      if (iVar4 != 0) {
        uVar2 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
        LogMsgWithLevel(3,
                        "ActivateUnicastRegistration: Resource record %s, current state %d, moving to DeregPending"
                        ,uVar2,*(undefined4 *)(param_2 + 0xdc));
      }
LAB_0015c37e:
      *(undefined4 *)(param_2 + 0xdc) = 3;
      goto LAB_0015c2c8;
    }
    if (iVar4 != 0) {
      uVar2 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(3,
                      "ActivateUnicastRegistration: Resource record %s, current state %d, moving to Pending"
                      ,uVar2,*(undefined4 *)(param_2 + 0xdc));
    }
  }
  else {
    if (sVar1 == 0xc) {
      iVar5 = *(int *)(param_2 + 0x2c);
    }
    else {
      if (sVar1 != 0x10) goto LAB_0015c2a8;
      iVar5 = *(int *)(param_2 + 0x34);
    }
    if (iVar5 == 0) goto LAB_0015c2a8;
    if (*(short *)(iVar5 + 6) != 0x21) {
      uVar2 = GetRRDisplayString_rdb(iVar5 + 4,*(int *)(iVar5 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(0,
                      "ActivateUnicastRegistration: ERROR!! Resource record %s wrong, expecting SRV type"
                      ,uVar2);
      goto LAB_0015c2a8;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar2 = GetRRDisplayString_rdb(iVar5 + 4,*(int *)(iVar5 + 0x24) + 4,param_1 + 0x37);
      uVar7 = *(undefined4 *)(iVar5 + 0xdc);
      uVar6 = *(undefined4 *)(param_2 + 0x20);
      uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 6));
      LogMsgWithLevel(3,
                      "ActivateUnicastRegistration: Found Service Record %s in state %d for %##s (%s)"
                      ,uVar2,uVar7,uVar6,uVar3);
      iVar4 = mDNS_LoggingEnabled;
      iVar5 = *(int *)(iVar5 + 0xdc);
      *(int *)(param_2 + 0xdc) = iVar5;
      goto LAB_0015c2b2;
    }
    iVar5 = *(int *)(iVar5 + 0xdc);
    *(int *)(param_2 + 0xdc) = iVar5;
    if (iVar5 == 8) {
      return;
    }
    if (*(char *)(param_2 + 4) == '\x01') goto LAB_0015c37e;
  }
  *(undefined4 *)(param_2 + 0xdc) = 1;
LAB_0015c2c8:
  *(undefined1 *)(param_2 + 0x7d) = 0;
  *(undefined1 *)(param_2 + 0x7e) = 0;
  iVar5 = mDNSPlatformOneSecond;
  *(int *)(param_2 + 0xb4) = mDNSPlatformOneSecond;
  iVar4 = *(int *)(param_1 + 0xdc);
  *(undefined4 *)(param_2 + 0xe0) = 1;
  *(undefined4 *)(param_2 + 0xe4) = 0;
  *(int *)(param_2 + 0xb8) = iVar4 - iVar5;
  *(undefined4 *)(param_2 + 0x138) = 0;
  *(undefined4 *)(param_2 + 0x144) = 0;
  *(undefined2 *)(param_2 + 0xec) = 0;
  if (*(int *)(param_2 + 0x134) != 0) {
    mDNS_StopNATOperation_internal(param_1,param_2 + 0xfc);
    *(undefined4 *)(param_2 + 0x134) = 0;
  }
  if (*(int *)(param_2 + 0xf4) != 0) {
    CancelGetZoneData(param_1);
    *(undefined4 *)(param_2 + 0xf4) = 0;
  }
  if (*(int *)(param_2 + 0xf8) != 0) {
    DisposeTCPConn();
    *(undefined4 *)(param_2 + 0xf8) = 0;
  }
  iVar5 = *(int *)(param_2 + 0xb8) + *(int *)(param_2 + 0xb4);
  if (-1 < *(int *)(param_1 + 0x1fe4) - iVar5) {
    *(int *)(param_1 + 0x1fe4) = iVar5;
  }
  return;
}
