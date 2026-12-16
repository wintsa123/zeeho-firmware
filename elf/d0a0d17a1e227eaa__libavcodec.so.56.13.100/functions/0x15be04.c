// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015be04
// 地址：0x15be04
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015be04(int *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  if (param_2 == 0) {
    uVar7 = (uint)*(byte *)((int)param_1 - param_4);
    uVar9 = uVar7;
  }
  else {
    uVar7 = (uint)*(byte *)((int)param_1 - param_4);
    uVar9 = (uint)*(byte *)((int)param_1 + ~param_4);
  }
  bVar3 = *(byte *)((int)param_1 + (2 - param_4));
  bVar1 = *(byte *)((int)param_1 + (1 - param_4));
  bVar4 = *(byte *)((int)param_1 + (3 - param_4));
  bVar2 = *(byte *)((int)param_1 + (5 - param_4));
  bVar5 = *(byte *)((int)param_1 + (4 - param_4));
  bVar6 = *(byte *)((int)param_1 + (6 - param_4));
  uVar11 = (uint)*(byte *)((int)param_1 + (7 - param_4));
  uVar10 = uVar11;
  if (param_3 != 0) {
    uVar10 = (uint)*(byte *)((int)param_1 + (8 - param_4));
  }
  iVar8 = (((int)(uVar9 + uVar7 * 2 + (uint)bVar1 + 2) >> 2) +
           ((int)((short)(ushort)bVar1 * 2 + uVar7 + (uint)bVar3 + 2) >> 2) +
           ((int)((short)(ushort)bVar3 * 2 + (uint)bVar1 + (uint)bVar4 + 2) >> 2) +
           ((int)((uint)bVar5 + (short)(ushort)bVar4 * 2 + (uint)bVar3 + 2) >> 2) +
           ((int)((short)(ushort)bVar5 * 2 + (uint)bVar4 + (uint)bVar2 + 2) >> 2) +
           ((int)((short)(ushort)bVar2 * 2 + (uint)bVar5 + (uint)bVar6 + 2) >> 2) +
           ((int)((short)(ushort)bVar6 * 2 + (uint)bVar2 + uVar11 + 2) >> 2) +
           ((int)(uVar10 + uVar11 * 2 + (uint)bVar6 + 2) >> 2) + 4 >> 3) * 0x1010101;
  *param_1 = iVar8;
  param_1[1] = iVar8;
  *(int *)((int)param_1 + param_4) = iVar8;
  *(int *)((int)param_1 + param_4 + 4) = iVar8;
  *(int *)((int)param_1 + param_4 * 2) = iVar8;
  *(int *)((int)param_1 + param_4 * 2 + 4) = iVar8;
  *(int *)((int)param_1 + param_4 * 3) = iVar8;
  *(int *)((int)param_1 + param_4 * 3 + 4) = iVar8;
  param_1[param_4] = iVar8;
  param_1[param_4 + 1] = iVar8;
  *(int *)((int)param_1 + param_4 * 5) = iVar8;
  *(int *)((int)param_1 + param_4 * 5 + 4) = iVar8;
  *(int *)((int)param_1 + param_4 * 6) = iVar8;
  *(int *)((int)param_1 + param_4 * 6 + 4) = iVar8;
  *(int *)((int)param_1 + param_4 * 7) = iVar8;
  *(int *)((int)param_1 + param_4 * 7 + 4) = iVar8;
  return;
}
