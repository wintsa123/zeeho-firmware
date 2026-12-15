// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、debugf_、CancelGetZoneData、DisposeTCPConn、DomainNameHashValue，使用字符串 "(Private)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015fa1c
// 地址：0x15fa1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015fa1c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;

  iVar8 = param_2 + 0x134;
  uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
  if (*(int *)(param_2 + 0x34) == 0) {
    pcVar6 = "";
  }
  else if (*(int *)(*(int *)(param_2 + 0x34) + 8) == 0) {
    pcVar6 = "";
  }
  else {
    pcVar6 = " (Private)";
  }
  if (param_3 == 0) {
    pcVar5 = "";
  }
  else {
    pcVar5 = " ScheduleImmediately";
  }
  debugf_("ActivateUnicastQuery: %##s %s%s%s",iVar8,uVar1,pcVar6,pcVar5);
  *(undefined4 *)(param_2 + 0xb0) = 0;
  if (*(int *)(param_2 + 0xdc) != 0) {
    CancelGetZoneData(param_1);
    *(undefined4 *)(param_2 + 0xdc) = 0;
  }
  if (*(int *)(param_2 + 0x238) != 0) {
    *(undefined4 *)(param_2 + 0x100) = 1;
    *(undefined4 *)(param_2 + 0x110) = 0;
    *(undefined4 *)(param_2 + 0x114) = 0;
    *(undefined2 *)(param_2 + 0xf4) = 0;
    if (*(int *)(param_2 + 0xf8) != 0) {
      DisposeTCPConn();
      *(undefined4 *)(param_2 + 0xf8) = 0;
    }
  }
  if (param_3 == 0) {
    return;
  }
  uVar2 = DomainNameHashValue(iVar8);
  iVar3 = AuthGroupForName(param_1 + 0x10f4,uVar2 % 499,*(undefined4 *)(param_2 + 4),iVar8);
  if (iVar3 != 0) {
    for (piVar7 = *(int **)(iVar3 + 8); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      if ((((piVar7[0x1e] == 2) && ((*(byte *)(piVar7 + 1) & 0x32) != 0)) &&
          (*(ushort *)((int)piVar7 + 6) == 0x1c || (*(ushort *)((int)piVar7 + 6) & 0xfffb) == 1)) &&
         (iVar3 = LocalOnlyRecordAnswersQuestion(piVar7,param_2), iVar3 != 0)) {
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
        uVar4 = GetRRDisplayString_rdb(piVar7 + 1,piVar7[9] + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"QuestionHasLocalAnswers: Question %p %##s (%s) has local answer %s",
                        param_2,iVar8,uVar1,uVar4);
        return;
      }
    }
  }
  iVar8 = (mDNSPlatformOneSecond + 2) / 3;
  *(int *)(param_2 + 0x10) = iVar8;
  *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xdc) - iVar8;
  SetNextQueryTime(param_1,param_2);
  return;
}
