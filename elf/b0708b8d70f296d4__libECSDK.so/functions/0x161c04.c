// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 SameDomainName、DNSTypeName、GetRRDisplayString_rdb、LogMsgWithLevel、s，使用字符串 "AnswerQuestionByFollowingCNAME: %p %##s (%s) …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00161c04
// 地址：0x161c04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00161c04(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;

  iVar7 = param_2 + 0x134;
  iVar1 = SameDomainName(iVar7,*(int *)(param_3 + 0x20) + 4);
  uVar5 = *(uint *)(param_2 + 0xb0);
  if (uVar5 < 10) {
    if (iVar1 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
        uVar6 = *(undefined4 *)(param_2 + 0xb0);
        uVar4 = GetRRDisplayString_rdb(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x37);
        LogMsgWithLevel(3,
                        "AnswerQuestionByFollowingCNAME: %p %##s (%s) following CNAME referral %d for %s"
                        ,param_2,iVar7,uVar3,uVar6,uVar4);
      }
      mDNS_StopQuery_internal(param_1,param_2);
      uVar2 = DomainNameLengthLimit(*(int *)(param_3 + 0x20) + 4,*(int *)(param_3 + 0x20) + 0x104);
      if (uVar2 < 0x101) {
        mDNSPlatformMemCopy(iVar7,*(int *)(param_3 + 0x20) + 4,uVar2);
      }
      else {
        *(undefined1 *)(param_2 + 0x134) = 0;
      }
      uVar3 = DomainNameHashValue(iVar7);
      *(undefined4 *)(param_2 + 4) = uVar3;
      if ((*(short *)(param_2 + 0x132) != 0) && (iVar1 = IsLocalDomain(iVar7), iVar1 != 0)) {
        if (mDNS_LoggingEnabled != 0) {
          uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
          uVar4 = GetRRDisplayString_rdb(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x37);
          LogMsgWithLevel(3,
                          "AnswerQuestionByFollowingCNAME: Resolving a .local CNAME %p %##s (%s) Record %s"
                          ,param_2,iVar7,uVar3,uVar4);
        }
        *(undefined4 *)(param_2 + 0x118) = 0xfffffffd;
      }
      mDNS_StartQuery_internal(param_1,param_2);
      *(uint *)(param_2 + 0xb0) = uVar5 + 1;
      return;
    }
    uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    uVar4 = *(undefined4 *)(param_2 + 0xb0);
    pcVar8 = " (Self-Referential)";
  }
  else {
    uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    uVar4 = *(undefined4 *)(param_2 + 0xb0);
    if (iVar1 == 0) {
      pcVar8 = "";
    }
    else {
      pcVar8 = " (Self-Referential)";
    }
  }
  uVar6 = GetRRDisplayString_rdb(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x37);
  LogMsgWithLevel(0,
                  "AnswerQuestionByFollowingCNAME: %p %##s (%s) NOT following CNAME referral %d%s for %s"
                  ,param_2,iVar7,uVar3,uVar4,pcVar8,uVar6);
  return;
}
