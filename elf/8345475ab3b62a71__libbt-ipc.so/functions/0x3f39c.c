// 功能：通话记录指示：格式化 +PBDATA 文本输出，并把记录写入 BTPhoneHistoryRecord 数组及更新 calllog_index 与类型字段。
// 名称：AT_INDICATE_CALLLOG
// 地址：0x3f39c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_CALLLOG(int param_1,int param_2,void *param_3,size_t param_4,void *param_5,
                        ushort param_6,char *param_7,ushort param_8)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  size_t __n;
  void *__dest;
  undefined1 auStack_830 [8];
  char acStack_828 [4];
  undefined4 auStack_824 [2];
  undefined2 uStack_81c;
  char acStack_81a [2038];

  __n = (size_t)param_6;
  iVar5 = get_fifo_instance();
  uVar6 = (**(code **)(iVar5 + 0x14))(2);
  if (uVar6 < 0x800) {
    iVar5 = get_fifo_instance();
    (**(code **)(iVar5 + 0xc))(2);
  }
  iVar5 = sprintf(acStack_828,"%s%u","\r\n+PBDATA=",param_1);
  uVar4 = (short)iVar5 + 1;
  acStack_828[iVar5] = '|';
  memcpy(acStack_828 + uVar4,param_3,param_4);
  uVar6 = uVar4 + param_4;
  uVar4 = (short)uVar6 + 1;
  acStack_828[uVar6 & 0xffff] = '|';
  memcpy(acStack_828 + uVar4,param_5,__n);
  uVar6 = uVar4 + __n;
  uVar9 = uVar6 & 0xffff;
  if (*param_7 != '\0') {
    uVar4 = (short)uVar6 + 1;
    uVar7 = *(undefined4 *)(param_7 + 1);
    acStack_828[uVar9] = '|';
    uVar9 = uVar9 + 0x10 & 0xffff;
    uVar6 = (uint)uVar4;
    *(undefined4 *)(acStack_828 + uVar4) = uVar7;
    uVar7 = *(undefined4 *)(param_7 + 9);
    uVar3 = *(undefined2 *)(param_7 + 0xd);
    cVar2 = param_7[0xf];
    *(undefined4 *)((int)auStack_824 + uVar6) = *(undefined4 *)(param_7 + 5);
    *(undefined4 *)((int)auStack_824 + uVar6 + 4) = uVar7;
    *(undefined2 *)((int)auStack_824 + uVar6 + 8) = uVar3;
    acStack_81a[uVar6] = cVar2;
  }
  uVar6 = uVar9 + 2 & 0xffff;
  pcVar1 = acStack_828 + uVar9;
  pcVar1[0] = '\r';
  pcVar1[1] = '\n';
  HAL_Console_SendBytes(acStack_828,uVar6);
  acStack_828[uVar6] = '\0';
  bw_debug("[AT]\t","%s",acStack_828);
  iVar5 = hfp_sink_get_connected_device(auStack_830);
  if (iVar5 == 0) {
    return;
  }
  if (0x7e < param_4) {
    param_4 = 0x7f;
  }
  iVar5 = (uint)param_8 * 0x144 + -0x144;
  __dest = (void *)(BTPhoneHistoryRecord + iVar5);
  memcpy((void *)((int)__dest + 0x24),param_3,param_4);
  memcpy((void *)((int)__dest + 0xa4),param_3,param_4);
  if (0x22 < __n) {
    __n = 0x23;
  }
  memcpy(__dest,param_5,__n);
  iVar5 = iVar5 + BTPhoneHistoryRecord;
  uVar10 = *(undefined4 *)param_7;
  uVar7 = *(undefined4 *)(param_7 + 4);
  uVar8 = *(undefined4 *)(param_7 + 8);
  *(undefined4 *)(iVar5 + 0x138) = *(undefined4 *)(param_7 + 0xc);
  *(undefined4 *)(iVar5 + 300) = uVar10;
  *(undefined4 *)(iVar5 + 0x130) = uVar7;
  *(undefined4 *)(iVar5 + 0x134) = uVar8;
  if (*param_7 != '\0') {
    uVar8 = *(undefined4 *)(param_7 + 9);
    uVar7 = *(undefined4 *)(param_7 + 5);
    *(undefined4 *)(iVar5 + 300) = *(undefined4 *)(param_7 + 1);
    *(undefined4 *)(iVar5 + 0x134) = uVar8;
    *(undefined4 *)(iVar5 + 0x130) = uVar7;
    cVar2 = param_7[0xf];
    *(undefined2 *)(iVar5 + 0x138) = *(undefined2 *)(param_7 + 0xd);
    *(char *)(iVar5 + 0x13a) = cVar2;
  }
  if (param_1 == 2) {
    *(undefined4 *)(iVar5 + 0x124) = 1;
  }
  else if (param_1 == 3) {
    *(undefined4 *)(iVar5 + 0x124) = 2;
  }
  else if (param_1 == 4) {
    *(undefined4 *)(iVar5 + 0x124) = 3;
  }
  if (param_2 == 2) {
    *(undefined4 *)(iVar5 + 0x128) = 1;
  }
  else if (param_2 == 6) {
    *(undefined4 *)(iVar5 + 0x128) = 0;
  }
  else if (param_2 == 1) {
    *(undefined4 *)(iVar5 + 0x128) = 2;
  }
  else {
    *(undefined4 *)(iVar5 + 0x128) = 3;
  }
  calllog_index = (uint)param_8;
  return;
}
