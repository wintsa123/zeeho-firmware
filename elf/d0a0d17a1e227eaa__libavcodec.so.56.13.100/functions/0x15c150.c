// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015c150
// 地址：0x15c150
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015c150(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;

  if (param_2 == 0) {
    uVar11 = (uint)*(byte *)((int)param_1 + -1);
    uVar13 = uVar11;
  }
  else {
    uVar11 = (uint)*(byte *)((int)param_1 + -1);
    uVar13 = (uint)*(byte *)((int)param_1 + ~param_4);
  }
  bVar1 = *(byte *)((int)param_1 + (param_4 - 1));
  bVar2 = *(byte *)((int)param_1 + param_4 * 2 + -1);
  bVar3 = *(byte *)((int)param_1 + param_4 * 3 + -1);
  bVar4 = *(byte *)((int)param_1 + param_4 * 5 + -1);
  bVar5 = *(byte *)((int)param_1 + param_4 * 4 + -1);
  bVar6 = *(byte *)((int)param_1 + param_4 * 6 + -1);
  bVar7 = *(byte *)((int)param_1 + param_4 * 7 + -1);
  iVar10 = ((int)((short)(ushort)bVar2 * 2 + (uint)bVar1 + (uint)bVar3 + 2) >> 2) * 0x1010101;
  iVar14 = ((int)(uVar13 + uVar11 * 2 + (uint)bVar1 + 2) >> 2) * 0x1010101;
  iVar12 = ((int)((short)(ushort)bVar1 * 2 + uVar11 + (uint)bVar2 + 2) >> 2) * 0x1010101;
  iVar9 = ((int)((short)(ushort)bVar3 * 2 + (uint)bVar2 + (uint)bVar5 + 2) >> 2) * 0x1010101;
  iVar8 = ((int)((short)(ushort)bVar5 * 2 + (uint)bVar3 + (uint)bVar4 + 2) >> 2) * 0x1010101;
  *param_1 = iVar14;
  param_1[1] = iVar14;
  *(int *)((int)param_1 + param_4) = iVar12;
  *(int *)((int)param_1 + param_4 + 4) = iVar12;
  *(int *)((int)param_1 + param_4 * 2) = iVar10;
  iVar14 = ((int)((short)(ushort)bVar4 * 2 + (uint)bVar5 + (uint)bVar6 + 2) >> 2) * 0x1010101;
  *(int *)((int)param_1 + param_4 * 2 + 4) = iVar10;
  iVar10 = ((int)((short)(ushort)bVar6 * 2 + (uint)bVar4 + (uint)bVar7 + 2) >> 2) * 0x1010101;
  *(int *)((int)param_1 + param_4 * 3) = iVar9;
  iVar12 = ((int)((short)(ushort)bVar7 * 3 + (uint)bVar6 + 2) >> 2) * 0x1010101;
  *(int *)((int)param_1 + param_4 * 3 + 4) = iVar9;
  param_1[param_4] = iVar8;
  param_1[param_4 + 1] = iVar8;
  *(int *)((int)param_1 + param_4 * 5) = iVar14;
  *(int *)((int)param_1 + param_4 * 5 + 4) = iVar14;
  *(int *)((int)param_1 + param_4 * 6) = iVar10;
  *(int *)((int)param_1 + param_4 * 6 + 4) = iVar10;
  *(int *)((int)param_1 + param_4 * 7) = iVar12;
  *(int *)((int)param_1 + param_4 * 7 + 4) = iVar12;
  return;
}
