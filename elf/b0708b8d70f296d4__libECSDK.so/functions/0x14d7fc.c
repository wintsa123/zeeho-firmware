// 功能：实现 UpdateAllSRVRecords：设置、写入或发送数据；调用 LogMsgWithLevel、GetRRDisplayString_rdb、IsLocalDomain、FUN_0014c684，使用字符串 "UpdateAllSRVRecords %d"，根据条件分支处理，包含循环遍历。
// 名称：UpdateAllSRVRecords
// 地址：0x14d7fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void UpdateAllSRVRecords(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  *(undefined4 *)(param_1 + 0x1fe8) = 0;
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"UpdateAllSRVRecords %d",*(undefined1 *)(param_1 + 0x115),mDNS_LoggingEnabled,
                    param_4);
  }
  iVar2 = *(int *)(param_1 + 0x1fcc);
  if (iVar2 != 0) {
    uVar3 = GetRRDisplayString_rdb(iVar2 + 4,*(int *)(iVar2 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"UpdateAllSRVRecords ERROR m->CurrentRecord already set %s",uVar3);
  }
  *(int *)(param_1 + 0x1fcc) = *(int *)(param_1 + 0x1fc0);
  piVar4 = (int *)*(int *)(param_1 + 0x1fc0);
  while (piVar1 = piVar4, piVar1 != (int *)0x0) {
    piVar4 = (int *)*piVar1;
    *(int *)(param_1 + 0x1fcc) = (int)piVar4;
    if ((piVar1[7] == 0) && (*(char *)((int)piVar1 + 0x46) == '\0')) {
      iVar2 = IsLocalDomain(piVar1[8]);
      if ((iVar2 == 0) && (*(short *)((int)piVar1 + 6) == 0x21)) {
        FUN_0014c684(param_1,piVar1);
      }
      piVar4 = (int *)*(int *)(param_1 + 0x1fcc);
    }
  }
  return;
}
