// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Unwind_GetRegionStart、FUN_41c9bbdc、FUN_41c9bb14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41c9bc24
// 地址：0x41c9bc24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41c9bc24(int param_1,char *param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;

  uVar4 = 0;
  if (param_1 != 0) {
    uVar4 = _Unwind_GetRegionStart();
  }
  *param_3 = uVar4;
  pcVar8 = param_2 + 1;
  cVar1 = *param_2;
  if (cVar1 == -1) {
    param_3[1] = uVar4;
  }
  else {
    uVar4 = FUN_41c9bbdc(cVar1,param_1);
    pcVar8 = (char *)FUN_41c9bb14(cVar1,uVar4,pcVar8,param_3 + 1,param_4);
  }
  pbVar5 = (byte *)(pcVar8 + 1);
  cVar1 = *pcVar8;
  *(char *)(param_3 + 5) = cVar1;
  if (cVar1 == -1) {
    param_3[3] = 0;
  }
  else {
    uVar9 = 0;
    uVar7 = 0;
    *(undefined1 *)(param_3 + 5) = 0x90;
    pbVar6 = pbVar5;
    do {
      pbVar5 = pbVar6 + 1;
      bVar2 = *pbVar6;
      uVar3 = uVar7 & 0xff;
      uVar7 = uVar7 + 7;
      uVar9 = uVar9 | (bVar2 & 0x7f) << uVar3;
      pbVar6 = pbVar5;
    } while ((int)((uint)bVar2 << 0x18) < 0);
    param_3[3] = pbVar5 + uVar9;
  }
  uVar9 = 0;
  uVar7 = 0;
  *(byte *)((int)param_3 + 0x15) = *pbVar5;
  pbVar5 = pbVar5 + 1;
  do {
    pbVar6 = pbVar5 + 1;
    bVar2 = *pbVar5;
    uVar3 = uVar7 & 0xff;
    uVar7 = uVar7 + 7;
    uVar9 = uVar9 | (bVar2 & 0x7f) << uVar3;
    pbVar5 = pbVar6;
  } while ((int)((uint)bVar2 << 0x18) < 0);
  param_3[4] = pbVar6 + uVar9;
  return;
}
