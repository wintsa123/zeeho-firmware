// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_002412f4
// 地址：0x2412f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002412f4(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  pbVar8 = param_3 + param_4;
  if (param_5 < 1) {
    return 0;
  }
  iVar11 = 0;
  iVar2 = 0;
  pbVar9 = pbVar8;
  do {
    iVar11 = iVar11 + 1;
    iVar5 = (uint)*param_2 - ((uint)*param_3 + (uint)*pbVar8 + 1 >> 1);
    iVar12 = (uint)param_2[1] - ((uint)param_3[1] + (uint)pbVar8[1] + 1 >> 1);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    iVar6 = (uint)param_2[2] - ((uint)param_3[2] + (uint)pbVar8[2] + 1 >> 1);
    iVar3 = (uint)param_2[3] - ((uint)pbVar8[3] + (uint)param_3[3] + 1 >> 1);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar13 = (uint)param_2[4] - ((uint)pbVar8[4] + (uint)param_3[4] + 1 >> 1);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar10 = (uint)param_2[5] - ((uint)param_3[5] + (uint)pbVar8[5] + 1 >> 1);
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    iVar4 = (uint)param_2[6] - ((uint)pbVar8[6] + (uint)param_3[6] + 1 >> 1);
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    uVar7 = (uint)param_2[7] - ((uint)pbVar8[7] + (uint)param_3[7] + 1 >> 1);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    uVar1 = (int)uVar7 >> 0x1f;
    pbVar8 = pbVar8 + param_4;
    iVar2 = ((uVar7 ^ uVar1) - uVar1) +
            iVar10 + iVar13 + iVar3 + iVar6 + iVar12 + iVar2 + iVar5 + iVar4;
    param_2 = param_2 + param_4;
    param_3 = pbVar9;
    pbVar9 = pbVar9 + param_4;
  } while (param_5 != iVar11);
  return iVar2;
}
