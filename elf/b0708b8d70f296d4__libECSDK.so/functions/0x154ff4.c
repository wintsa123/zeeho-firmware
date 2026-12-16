// 功能：实现 ShowTaskSchedulingError：输出日志或调试信息；调用 mDNS_Lock_、LogMsgWithLevel、DNSTypeName、s、GetRRDisplayString_rdb，使用字符串 "ShowTaskSchedulingError"，并访问全局量 LAB_00155120，根据条件分支处理。
// 名称：ShowTaskSchedulingError
// 地址：0x154ff4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ShowTaskSchedulingError(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;

  mDNS_Lock_(param_1,"ShowTaskSchedulingError");
  LogMsgWithLevel(0,"Task Scheduling Error: Continuously busy for more than a second");
  iVar4 = *(int *)(param_1 + 0x134);
  if ((iVar4 != 0) &&
     ((*(int *)(iVar4 + 8) == 0 || (-1 < *(int *)(param_1 + 0xdc) - *(int *)(iVar4 + 8))))) {
    uVar1 = DNSTypeName(*(undefined2 *)(iVar4 + 0x234));
    LogMsgWithLevel(0,"Task Scheduling Error: NewQuestion %##s (%s)",iVar4 + 0x134,uVar1);
  }
  iVar4 = *(int *)(param_1 + 0x140);
  if (iVar4 != 0) {
    uVar1 = DNSTypeName(*(undefined2 *)(iVar4 + 0x234));
    LogMsgWithLevel(0,"Task Scheduling Error: NewLocalOnlyQuestions %##s (%s)",iVar4 + 0x134,uVar1);
  }
  for (piVar2 = *(int **)(param_1 + 0x1fc8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (*(char *)(piVar2 + 1) != '\x02') {
      uVar1 = GetRRDisplayString_rdb(piVar2 + 1,piVar2[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(0,"Task Scheduling Error: NewLocalRecords %s",uVar1);
      iVar4 = *(int *)(param_1 + 0x1fd0);
      goto joined_r0x001551e8;
    }
  }
  iVar4 = *(int *)(param_1 + 0x1fd0);
joined_r0x001551e8:
  if (iVar4 != 0) {
    LogMsgWithLevel(0,"Task Scheduling Error: NewLocalOnlyRecords");
  }
  if (*(int *)(param_1 + 0x2894) != 0) {
    LogMsgWithLevel(0,"Task Scheduling Error: SPSProxyListChanged");
  }
  if (*(char *)(param_1 + 0x114) != '\0') {
    LogMsgWithLevel(0,"Task Scheduling Error: LocalRemoveEvents");
  }
  iVar4 = *(int *)(param_1 + 0xdc);
  if (-1 < iVar4 - *(int *)(param_1 + 0xe4)) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledEvent %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
  if (-1 < iVar4 - *(int *)(param_1 + 0x1fe4)) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextuDNSEvent %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
  if (-1 < iVar4 - *(int *)(param_1 + 0x100)) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledNATOp %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
  if ((*(int *)(param_1 + 0x1fe8) != 0) && (-1 < iVar4 - *(int *)(param_1 + 0x1fe8))) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextSRVUpdate %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
  if (-1 < iVar4 - *(int *)(param_1 + 0xf0)) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextCacheCheck %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
  if (-1 < iVar4 - *(int *)(param_1 + 0x104)) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledSPS %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
  iVar3 = *(int *)(param_1 + 0x120);
  if (iVar3 == 0) {
    if ((*(int *)(param_1 + 0x124) == 0) || (iVar4 - *(int *)(param_1 + 0x128) < 0))
    goto LAB_00155120;
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledSPRetry %d");
    iVar3 = *(int *)(param_1 + 0x120);
    iVar4 = *(int *)(param_1 + 0xdc);
    if (iVar3 == 0) goto LAB_00155120;
  }
  if (-1 < iVar4 - iVar3) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->DelaySleep %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
LAB_00155120:
  if ((*(int *)(param_1 + 0xec) != 0) && (-1 < iVar4 - *(int *)(param_1 + 0xec))) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->SuppressSending %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
  if (-1 < iVar4 - *(int *)(param_1 + 0xf4)) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledQuery %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
  if (-1 < iVar4 - *(int *)(param_1 + 0xf8)) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledProbe %d");
    iVar4 = *(int *)(param_1 + 0xdc);
  }
  iVar4 = iVar4 - *(int *)(param_1 + 0xfc);
  if (-1 < iVar4) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledResponse %d");
    iVar4 = extraout_r2;
  }
  mDNS_Unlock_(param_1,"ShowTaskSchedulingError",iVar4,param_4);
  return;
}
