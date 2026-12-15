// 功能：启动 LLQHandshake。
// 名称：startLLQHandshake
// 地址：0x14cfb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void startLLQHandshake(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined2 uVar8;
  char *local_44;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  if (*(int *)(param_1 + 0x2794) == -1) {
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(3,"startLLQHandshake: waiting for NAT status for %##s (%s)",param_2 + 0x134,
                      uVar4);
    }
    iVar5 = mDNSPlatformOneSecond;
    iVar6 = mDNSRandom(mDNSPlatformOneSecond * 0x5a);
    *(int *)(param_2 + 0x10) = iVar5 * 900 + iVar6;
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xdc);
    SetNextQueryTime(param_1,param_2);
    return;
  }
  if ((*(short *)(param_1 + 0x2798) == 0) || (*(int *)(param_1 + 0x27a0) != 0)) {
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(3,
                      "startLLQHandshake: Cannot receive inbound packets; will poll for %##s (%s) External Port %d, NAT Result %d"
                      ,param_2 + 0x134,uVar4,
                      CONCAT11(*(undefined1 *)(param_1 + 0x2798),*(undefined1 *)(param_1 + 0x2799)),
                      *(undefined4 *)(param_1 + 0x27a0));
    }
LAB_0014d00a:
    FUN_001486a8(param_1,param_2);
  }
  else {
    if (*(short *)(param_2 + 0xf4) == 0) {
      uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      debugf_("startLLQHandshake: StartGetZoneData for %##s (%s)",param_2 + 0x134,uVar4);
      iVar5 = mDNSPlatformOneSecond;
      iVar6 = mDNSRandom(mDNSPlatformOneSecond * 0x5a);
      *(int *)(param_2 + 0x10) = iVar5 * 900 + iVar6;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xdc);
      SetNextQueryTime(param_1,param_2);
      *(undefined4 *)(param_2 + 0xe0) = 0;
      *(undefined4 *)(param_2 + 0xe4) = 0;
      *(undefined4 *)(param_2 + 0xe8) = 0;
      *(undefined4 *)(param_2 + 0xec) = 0;
      *(undefined4 *)(param_2 + 0xf0) = 0;
      if (*(int *)(param_2 + 0xdc) != 0) {
        CancelGetZoneData(param_1);
      }
    }
    else {
      if ((*(int *)(param_2 + 0x34) == 0) || (*(int *)(*(int *)(param_2 + 0x34) + 8) == 0)) {
        iVar5 = mDNSv4AddrIsRFC1918(param_1 + 0x200c);
        if (iVar5 == 0) {
          pcVar7 = "";
        }
        else {
          pcVar7 = " (RFC 1918)";
        }
        uVar1 = *(undefined1 *)(param_2 + 0xf4);
        uVar2 = *(undefined1 *)(param_2 + 0xf5);
        if ((*(int *)(param_2 + 0xe0) == 4) &&
           (iVar5 = mDNSv4AddrIsRFC1918(param_2 + 0xe4), iVar5 != 0)) {
          local_44 = " (RFC 1918)";
        }
        else {
          local_44 = "";
        }
        iVar6 = param_2 + 0x134;
        uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
        iVar5 = iVar6;
        debugf_("startLLQHandshake: m->AdvertisedV4 %#a%s Server %#a:%d%s %##s (%s)",
                param_1 + 0x2008,pcVar7,param_2 + 0xe0,CONCAT11(uVar1,uVar2),local_44,iVar6,uVar4);
        uVar8 = (undefined2)((uint)iVar5 >> 0x10);
        sVar3 = *(short *)(param_2 + 0x10c);
        *(short *)(param_2 + 0x10c) = sVar3 + 1;
        if (sVar3 < 3) {
          local_3c = 0x10001;
          local_38 = 0;
          iVar6 = param_1 + 0x5964;
          local_2c = 0x1c20;
          local_34 = 0;
          uStack_30 = 0;
          InitializeDNSMessage(iVar6,*(undefined2 *)(param_2 + 0x132),1);
          iVar5 = FUN_00148a78(iVar6,param_1 + 0x5970,param_2,&local_3c);
          if (iVar5 == 0) {
            LogMsgWithLevel(0,"ERROR: startLLQHandshake - putLLQ",0);
            FUN_001486a8(param_1,param_2);
            return;
          }
          mDNSSendDNSMessage(param_1,iVar6,iVar5,0,*(undefined4 *)(param_2 + 0xc0),param_2 + 0xe0,
                             CONCAT22(uVar8,*(undefined2 *)(param_2 + 0xf4)),0,0);
          *(undefined4 *)(param_2 + 0x104) = 0x1c20;
          *(undefined4 *)(param_2 + 0x100) = 1;
          *(int *)(param_2 + 0x10) = mDNSPlatformOneSecond << 1;
          *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xdc);
          SetNextQueryTime(param_1,param_2);
          return;
        }
        LogMsgWithLevel(0,"startLLQHandshake: %d failed attempts for LLQ %##s Polling.",3,iVar6);
        goto LAB_0014d00a;
      }
      if (*(int *)(param_2 + 0xf8) != 0) {
        if (mDNS_LoggingEnabled != 0) {
          uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
          LogMsgWithLevel(3,"startLLQHandshake: Disposing existing TCP connection for %##s (%s)",
                          param_2 + 0x134,uVar4);
          if (*(int *)(param_2 + 0xf8) == 0) goto LAB_0014d056;
        }
        DisposeTCPConn();
        *(undefined4 *)(param_2 + 0xf8) = 0;
      }
LAB_0014d056:
      iVar5 = *(int *)(param_2 + 0xdc);
      if (iVar5 != 0) {
        if (*(char *)(iVar5 + 0x20a) == '\0') {
          uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
          LogMsgWithLevel(0,
                          "startLLQHandshake: ERROR!!: nta non NULL for %##s (%s) but HostName %d NULL, LongLived %d"
                          ,param_2 + 0x134,uVar4,*(undefined1 *)(*(int *)(param_2 + 0xdc) + 0x20a),
                          *(undefined4 *)(param_2 + 0x238));
          iVar5 = *(int *)(param_2 + 0xdc);
        }
        iVar5 = FUN_0014bb94(param_1,0,0,1,param_2 + 0xe0,*(undefined2 *)(param_2 + 0xf4),
                             iVar5 + 0x20a,param_2,0);
        *(int *)(param_2 + 0xf8) = iVar5;
        if (iVar5 == 0) {
          *(int *)(param_2 + 0x10) = mDNSPlatformOneSecond * 5;
        }
        else {
          *(undefined4 *)(param_2 + 0x10) = 0;
          *(undefined4 *)(param_2 + 0x100) = 2;
          *(undefined4 *)(param_2 + 0x104) = 0x1c20;
        }
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xdc);
        SetNextQueryTime(param_1,param_2);
        return;
      }
      if (mDNS_LoggingEnabled != 0) {
        uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
        LogMsgWithLevel(3,"startLLQHandshake: nta is NULL for %##s (%s)",param_2 + 0x134,uVar4);
      }
    }
    uVar4 = StartGetZoneData(param_1,param_2 + 0x134,2,LLQGotZoneData,param_2);
    *(undefined4 *)(param_2 + 0xdc) = uVar4;
  }
  return;
}
