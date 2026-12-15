// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015bf28
// 地址：0x15bf28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015bf28(int *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint local_50;

  if (param_2 == 0) {
    uVar18 = (uint)*(byte *)((int)param_1 + -1);
    local_50 = uVar18;
  }
  else {
    uVar18 = (uint)*(byte *)((int)param_1 + ~param_4);
    local_50 = (uint)*(byte *)((int)param_1 + -1);
  }
  bVar3 = *(byte *)((int)param_1 + param_4 * 2 + -1);
  bVar4 = *(byte *)((int)param_1 + (param_4 - 1));
  bVar5 = *(byte *)((int)param_1 + param_4 * 3 + -1);
  bVar6 = *(byte *)((int)param_1 + param_4 * 4 + -1);
  bVar7 = *(byte *)((int)param_1 + param_4 * 6 + -1);
  bVar8 = *(byte *)((int)param_1 + param_4 * 7 + -1);
  bVar9 = *(byte *)((int)param_1 + param_4 * 5 + -1);
  if (param_2 == 0) {
    uVar15 = (uint)*(byte *)((int)param_1 - param_4);
    uVar19 = uVar15;
  }
  else {
    uVar15 = (uint)*(byte *)((int)param_1 - param_4);
    uVar19 = (uint)*(byte *)((int)param_1 + ~param_4);
  }
  bVar10 = *(byte *)((int)param_1 + (2 - param_4));
  bVar11 = *(byte *)((int)param_1 + (1 - param_4));
  bVar1 = *(byte *)((int)param_1 + (3 - param_4));
  bVar2 = *(byte *)((int)param_1 + (5 - param_4));
  bVar12 = *(byte *)((int)param_1 + (4 - param_4));
  bVar13 = *(byte *)((int)param_1 + (6 - param_4));
  uVar17 = (uint)*(byte *)((int)param_1 + (7 - param_4));
  uVar16 = uVar17;
  if (param_3 != 0) {
    uVar16 = (uint)*(byte *)((int)param_1 + (8 - param_4));
  }
  iVar14 = (((int)((short)(ushort)bVar13 * 2 + (uint)bVar2 + uVar17 + 2) >> 2) +
            ((int)((short)(ushort)bVar2 * 2 + (uint)bVar12 + (uint)bVar13 + 2) >> 2) +
            ((int)((short)(ushort)bVar6 * 2 + (uint)bVar5 + (uint)bVar9 + 2) >> 2) +
            ((int)(uVar18 + local_50 * 2 + (uint)bVar4 + 2) >> 2) +
            ((int)((short)(ushort)bVar4 * 2 + local_50 + (uint)bVar3 + 2) >> 2) +
            ((int)((short)(ushort)bVar3 * 2 + (uint)bVar4 + (uint)bVar5 + 2) >> 2) +
            ((int)((short)(ushort)bVar5 * 2 + (uint)bVar3 + (uint)bVar6 + 2) >> 2) +
            ((int)((short)(ushort)bVar9 * 2 + (uint)bVar6 + (uint)bVar7 + 2) >> 2) +
            ((int)((uint)bVar8 + (short)(ushort)bVar7 * 2 + (uint)bVar9 + 2) >> 2) +
            ((int)((short)(ushort)bVar8 * 3 + (uint)bVar7 + 2) >> 2) +
            ((int)(uVar19 + uVar15 * 2 + (uint)bVar11 + 2) >> 2) +
            ((int)((short)(ushort)bVar11 * 2 + uVar15 + (uint)bVar10 + 2) >> 2) +
            ((int)((short)(ushort)bVar10 * 2 + (uint)bVar11 + (uint)bVar1 + 2) >> 2) +
            ((int)((uint)bVar12 + (short)(ushort)bVar1 * 2 + (uint)bVar10 + 2) >> 2) +
            ((int)((short)(ushort)bVar12 * 2 + (uint)bVar1 + (uint)bVar2 + 2) >> 2) +
            ((int)(uVar16 + uVar17 * 2 + (uint)bVar13 + 2) >> 2) + 8 >> 4) * 0x1010101;
  *param_1 = iVar14;
  param_1[1] = iVar14;
  *(int *)((int)param_1 + param_4) = iVar14;
  *(int *)((int)param_1 + param_4 + 4) = iVar14;
  *(int *)((int)param_1 + param_4 * 2) = iVar14;
  *(int *)((int)param_1 + param_4 * 2 + 4) = iVar14;
  *(int *)((int)param_1 + param_4 * 3) = iVar14;
  *(int *)((int)param_1 + param_4 * 3 + 4) = iVar14;
  param_1[param_4] = iVar14;
  param_1[param_4 + 1] = iVar14;
  *(int *)((int)param_1 + param_4 * 5) = iVar14;
  *(int *)((int)param_1 + param_4 * 5 + 4) = iVar14;
  *(int *)((int)param_1 + param_4 * 6) = iVar14;
  *(int *)((int)param_1 + param_4 * 6 + 4) = iVar14;
  *(int *)((int)param_1 + param_4 * 7) = iVar14;
  *(int *)((int)param_1 + param_4 * 7 + 4) = iVar14;
  return;
}
