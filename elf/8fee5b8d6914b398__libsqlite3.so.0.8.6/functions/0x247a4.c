// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019a6c、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000247a4
// 地址：0x247a4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000247a4(char *param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  uint local_28;
  int iStack_24;

  pbVar7 = (byte *)*param_2 + param_2[1];
  pbVar2 = (byte *)param_2[2];
  if ((byte *)param_2[2] == (byte *)0x0) {
    pbVar2 = (byte *)*param_2;
  }
  if (pbVar7 <= pbVar2) {
    *param_3 = 1;
    return;
  }
  iVar1 = FUN_00019a6c(pbVar2,&local_28);
  pbVar2 = pbVar2 + iVar1;
  if ((*param_1 == '\0') || (param_2[2] == 0)) {
    iVar1 = param_2[4] + local_28;
    iVar4 = param_2[5] + iStack_24 + (uint)CARRY4(param_2[4],local_28);
  }
  else {
    iVar1 = param_2[4] - local_28;
    iVar4 = (param_2[5] - iStack_24) - (uint)((uint)param_2[4] < local_28);
  }
  param_2[4] = iVar1;
  param_2[5] = iVar4;
  param_2[7] = pbVar2;
  bVar6 = *pbVar2;
  pbVar5 = pbVar2;
  if (bVar6 != 0) {
    do {
      bVar3 = bVar6 & 0x80;
      pbVar5 = pbVar5 + 1;
      bVar6 = *pbVar5;
    } while (bVar3 != 0 || bVar6 != 0);
  }
  pbVar5 = pbVar5 + 1;
  param_2[8] = (int)pbVar5 - (int)pbVar2;
  if (pbVar5 < pbVar7) {
    do {
      pbVar2 = pbVar5 + 1;
      if (*pbVar5 != 0) break;
      pbVar5 = pbVar2;
    } while (pbVar2 != pbVar7);
  }
  param_2[2] = pbVar5;
  *param_3 = 0;
  return;
}
