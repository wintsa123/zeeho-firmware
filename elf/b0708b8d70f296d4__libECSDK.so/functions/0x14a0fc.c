// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、debugf_、mDNS_StopQuery、DNSTypeName、LogMsgWithLevel，使用字符串 "GetZoneData_QuestionCallback: %s %s"，并访问全局量 DAT_002b7ec0，根据条件分支处理。
// 名称：FUN_0014a0fc
// 地址：0x14a0fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0014a0fc(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  int iVar7;

  iVar6 = param_1 + 0x37;
  iVar5 = *(int *)(param_3 + 0x20) + 4;
  if (param_4 == 0) {
    uVar2 = GetRRDisplayString_rdb(param_3,iVar5,iVar6);
    debugf_("GetZoneData_QuestionCallback: %s %s",&DAT_002b7ec0,uVar2);
    return;
  }
  iVar7 = *(int *)(param_2 + 0x260);
  uVar2 = GetRRDisplayString_rdb(param_3,iVar5,iVar6);
  debugf_("GetZoneData_QuestionCallback: %s %s",&DAT_002b7ebc,uVar2);
  if (((param_4 == 2) && (*(short *)(param_3 + 0xc) == 0)) ||
     (sVar1 = *(short *)(param_2 + 0x234), sVar1 != *(short *)(param_3 + 2))) {
    return;
  }
  if (sVar1 == 6) {
    uVar2 = GetRRDisplayString_rdb(param_3,*(int *)(param_3 + 0x20) + 4,iVar6);
    debugf_("GetZoneData GOT SOA %s",uVar2);
    mDNS_StopQuery(param_1,param_2);
    if (*(int *)(param_2 + 0x10) != -1) {
      uVar2 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(0,"GetZoneData_QuestionCallback: Question %##s (%s) ThisQInterval %d not -1",
                      param_2 + 0x134,uVar2,*(undefined4 *)(param_2 + 0x10));
    }
    if (*(short *)(param_3 + 0xc) != 0) {
      iVar5 = iVar7 + 0x108;
      uVar4 = DomainNameLengthLimit(*(int *)(param_3 + 0x1c),*(int *)(param_3 + 0x1c) + 0x100);
      if (uVar4 < 0x101) {
        mDNSPlatformMemCopy(iVar5,*(undefined4 *)(param_3 + 0x1c),uVar4);
      }
      else {
        *(undefined1 *)(iVar7 + 0x108) = 0;
      }
      *(undefined2 *)(iVar7 + 0x208) = *(undefined2 *)(param_3 + 4);
      uVar4 = DomainNameLengthLimit(iVar5,iVar7 + 0x208);
      if (uVar4 < 0x101) {
        mDNSPlatformMemCopy(iVar7 + 0x460,iVar5,uVar4);
      }
      else {
        *(undefined1 *)(iVar7 + 0x460) = 0;
      }
      uVar2 = 0x21;
LAB_0014a314:
      FUN_00148e44(param_1,iVar7,uVar2);
      return;
    }
    if (**(char **)(iVar7 + 0x104) == '\0') {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"GetZoneData recursed to root label of %##s without finding SOA",iVar7);
      }
    }
    else {
      iVar5 = GetAuthInfoForName(param_1);
      if ((iVar5 == 0) || (*(int *)(iVar5 + 8) == 0)) {
        pbVar3 = *(byte **)(iVar7 + 0x104) + **(byte **)(iVar7 + 0x104) + 1;
        *(byte **)(iVar7 + 0x104) = pbVar3;
        uVar4 = DomainNameLengthLimit(pbVar3,pbVar3 + 0x100);
        if (uVar4 < 0x101) {
          mDNSPlatformMemCopy(iVar7 + 0x460,*(undefined4 *)(iVar7 + 0x104),uVar4);
        }
        else {
          *(undefined1 *)(iVar7 + 0x460) = 0;
        }
        uVar2 = 6;
        goto LAB_0014a314;
      }
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"GetZoneData_QuestionCallback: not chopping labels for %##s",
                        *(undefined4 *)(iVar7 + 0x104));
      }
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x324);
    uVar2 = 0xfffefffe;
  }
  else if (sVar1 == 0x21) {
    uVar2 = GetRRDisplayString_rdb(param_3,*(int *)(param_3 + 0x20) + 4,iVar6);
    debugf_("GetZoneData GOT SRV %s",uVar2);
    mDNS_StopQuery(param_1,param_2);
    if (*(int *)(param_2 + 0x10) != -1) {
      uVar2 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(0,"GetZoneData_QuestionCallback: Question %##s (%s) ThisQInterval %d not -1",
                      param_2 + 0x134,uVar2,*(undefined4 *)(param_2 + 0x10));
    }
    if (*(short *)(param_3 + 0xc) != 0) {
      iVar5 = iVar7 + 0x20a;
      uVar4 = DomainNameLengthLimit(*(int *)(param_3 + 0x20) + 10,*(int *)(param_3 + 0x20) + 0x10a);
      if (uVar4 < 0x101) {
        mDNSPlatformMemCopy(iVar5,*(int *)(param_3 + 0x20) + 10,uVar4);
      }
      else {
        *(undefined1 *)(iVar7 + 0x20a) = 0;
      }
      *(undefined2 *)(iVar7 + 0x30a) = *(undefined2 *)(*(int *)(param_3 + 0x20) + 8);
      uVar4 = DomainNameLengthLimit(iVar5,iVar7 + 0x30a);
      if (uVar4 < 0x101) {
        mDNSPlatformMemCopy(iVar7 + 0x460,iVar5,uVar4);
      }
      else {
        *(undefined1 *)(iVar7 + 0x460) = 0;
      }
      uVar2 = 1;
      goto LAB_0014a314;
    }
    *(undefined4 *)(iVar7 + 800) = 0;
    *(undefined1 *)(iVar7 + 0x20a) = 0;
    *(undefined2 *)(iVar7 + 0x30a) = 0;
    *(undefined4 *)(iVar7 + 0x30c) = 0;
    *(undefined4 *)(iVar7 + 0x310) = 0;
    *(undefined4 *)(iVar7 + 0x314) = 0;
    *(undefined4 *)(iVar7 + 0x318) = 0;
    *(undefined4 *)(iVar7 + 0x31c) = 0;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x324);
    uVar2 = 0;
  }
  else {
    if (sVar1 != 1) {
      return;
    }
    uVar2 = GetRRDisplayString_rdb(param_3,*(int *)(param_3 + 0x20) + 4,iVar6);
    debugf_("GetZoneData GOT A %s",uVar2);
    mDNS_StopQuery(param_1,param_2);
    if (*(int *)(param_2 + 0x10) != -1) {
      uVar2 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(0,"GetZoneData_QuestionCallback: Question %##s (%s) ThisQInterval %d not -1",
                      param_2 + 0x134,uVar2,*(undefined4 *)(param_2 + 0x10));
    }
    *(undefined4 *)(iVar7 + 0x30c) = 4;
    if (*(short *)(param_3 + 0xc) == 4) {
      *(undefined4 *)(iVar7 + 0x310) = *(undefined4 *)(*(int *)(param_3 + 0x20) + 4);
    }
    else {
      *(undefined4 *)(iVar7 + 0x310) = 0;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x324);
    uVar2 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0014a1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar2,iVar7);
  return;
}
