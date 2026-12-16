// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00242884
// 地址：0x242884
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00242884(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_38;

  if (param_5 < 2) {
    return 0;
  }
  uVar9 = (uint)*param_2;
  uVar8 = (uint)*param_3;
  iVar5 = 0;
  local_38 = 1;
  do {
    iVar11 = uVar9 - uVar8;
    uVar9 = (uint)param_2[param_4];
    uVar8 = (uint)param_3[param_4];
    iVar12 = (iVar11 - uVar9) + uVar8;
    iVar13 = (((uint)param_2[1] - (uint)param_3[1]) - (uint)param_2[param_4 + 1]) +
             (uint)param_3[param_4 + 1];
    local_38 = local_38 + 1;
    iVar14 = (((uint)param_2[2] - (uint)param_3[2]) - (uint)param_2[param_4 + 2]) +
             (uint)param_3[param_4 + 2];
    iVar15 = (((uint)param_2[3] - (uint)param_3[3]) - (uint)param_2[param_4 + 3]) +
             (uint)param_3[param_4 + 3];
    iVar7 = (uint)param_3[param_4 + 4] +
            (((uint)param_2[4] - (uint)param_3[4]) - (uint)param_2[param_4 + 4]);
    iVar10 = (uint)param_3[param_4 + 5] +
             (((uint)param_2[5] - (uint)param_3[5]) - (uint)param_2[param_4 + 5]);
    pbVar3 = param_2 + 7;
    iVar11 = (uint)param_3[param_4 + 6] +
             (((uint)param_2[6] - (uint)param_3[6]) - (uint)param_2[param_4 + 6]);
    pbVar2 = param_3 + 7;
    pbVar4 = param_2 + param_4 + 7;
    param_2 = param_2 + param_4;
    pbVar1 = param_3 + param_4 + 7;
    param_3 = param_3 + param_4;
    iVar6 = (((uint)*pbVar3 - (uint)*pbVar2) - (uint)*pbVar4) + (uint)*pbVar1;
    iVar5 = iVar6 * iVar6 +
            iVar11 * iVar11 +
            iVar10 * iVar10 +
            iVar7 * iVar7 +
            iVar15 * iVar15 + iVar14 * iVar14 + iVar13 * iVar13 + iVar12 * iVar12 + iVar5;
  } while (param_5 != local_38);
  return iVar5;
}
