// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00242330
// 地址：0x242330
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00242330(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint local_38;

  if (param_5 < 2) {
    return 0;
  }
  local_38 = (uint)*param_3;
  uVar14 = (uint)*param_2;
  iVar15 = 1;
  iVar5 = 0;
  do {
    iVar15 = iVar15 + 1;
    iVar11 = uVar14 - local_38;
    uVar14 = (uint)param_2[param_4];
    local_38 = (uint)param_3[param_4];
    iVar11 = (iVar11 - uVar14) + local_38;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    iVar8 = (uint)param_3[param_4 + 1] +
            (((uint)param_2[1] - (uint)param_3[1]) - (uint)param_2[param_4 + 1]);
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    iVar12 = (((uint)param_2[2] - (uint)param_3[2]) - (uint)param_2[param_4 + 2]) +
             (uint)param_3[param_4 + 2];
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    iVar6 = (((uint)param_2[3] - (uint)param_3[3]) - (uint)param_2[param_4 + 3]) +
            (uint)param_3[param_4 + 3];
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar10 = (((uint)param_2[4] - (uint)param_3[4]) - (uint)param_2[param_4 + 4]) +
             (uint)param_3[param_4 + 4];
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    iVar9 = (((uint)param_2[5] - (uint)param_3[5]) - (uint)param_2[param_4 + 5]) +
            (uint)param_3[param_4 + 5];
    pbVar1 = param_2 + 7;
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    pbVar2 = param_3 + 7;
    iVar13 = (((uint)param_2[6] - (uint)param_3[6]) - (uint)param_2[param_4 + 6]) +
             (uint)param_3[param_4 + 6];
    pbVar3 = param_2 + param_4 + 7;
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    param_2 = param_2 + param_4;
    pbVar4 = param_3 + param_4 + 7;
    param_3 = param_3 + param_4;
    iVar7 = (((uint)*pbVar1 - (uint)*pbVar2) - (uint)*pbVar3) + (uint)*pbVar4;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar5 = iVar7 + iVar9 + iVar10 + iVar6 + iVar12 + iVar8 + iVar5 + iVar11 + iVar13;
  } while (param_5 != iVar15);
  return iVar5;
}
