// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00240ed8
// 地址：0x240ed8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00240ed8(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *local_30;

  pbVar3 = param_3 + param_4;
  if (param_5 < 1) {
    return 0;
  }
  iVar10 = 0;
  iVar17 = 0;
  local_30 = pbVar3;
  while( true ) {
    iVar10 = iVar10 + 1;
    iVar13 = (uint)*param_2 -
             ((uint)*param_3 + (uint)param_3[1] + (uint)*pbVar3 + (uint)pbVar3[1] + 2 >> 2);
    iVar11 = (uint)param_2[1] -
             ((uint)param_3[1] + (uint)param_3[2] + (uint)pbVar3[1] + (uint)pbVar3[2] + 2 >> 2);
    iVar7 = (uint)param_2[2] -
            ((uint)param_3[2] + (uint)param_3[3] + (uint)pbVar3[2] + (uint)pbVar3[3] + 2 >> 2);
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar12 = (uint)param_2[3] -
             ((uint)param_3[3] + (uint)param_3[4] + (uint)pbVar3[3] + (uint)pbVar3[4] + 2 >> 2);
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    iVar14 = (uint)param_2[4] -
             ((uint)param_3[4] + (uint)param_3[5] + (uint)pbVar3[4] + (uint)pbVar3[5] + 2 >> 2);
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    iVar15 = (uint)param_2[5] -
             ((uint)param_3[5] + (uint)param_3[6] + (uint)pbVar3[5] + (uint)pbVar3[6] + 2 >> 2);
    iVar8 = (uint)param_2[6] -
            ((uint)param_3[6] + (uint)param_3[7] + (uint)pbVar3[6] + (uint)pbVar3[7] + 2 >> 2);
    if (iVar15 < 0) {
      iVar15 = -iVar15;
    }
    iVar6 = (uint)param_2[7] -
            ((uint)param_3[7] + (uint)param_3[8] + (uint)pbVar3[7] + (uint)pbVar3[8] + 2 >> 2);
    iVar4 = (uint)param_2[8] -
            ((uint)param_3[8] + (uint)param_3[9] + (uint)pbVar3[8] + (uint)pbVar3[9] + 2 >> 2);
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar1 = (uint)param_2[9] -
            ((uint)param_3[9] + (uint)param_3[10] + (uint)pbVar3[9] + (uint)pbVar3[10] + 2 >> 2);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    iVar18 = (uint)param_2[0xb] -
             ((uint)param_3[0xb] + (uint)param_3[0xc] + (uint)pbVar3[0xb] + (uint)pbVar3[0xc] + 2 >>
             2);
    iVar5 = (uint)param_2[10] -
            ((uint)param_3[10] + (uint)param_3[0xb] + (uint)pbVar3[10] + (uint)pbVar3[0xb] + 2 >> 2)
    ;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    iVar16 = (uint)param_2[0xc] -
             ((uint)param_3[0xc] + (uint)param_3[0xd] + (uint)pbVar3[0xc] + (uint)pbVar3[0xd] + 2 >>
             2);
    iVar9 = (uint)param_2[0xd] -
            ((uint)param_3[0xd] + (uint)param_3[0xe] + (uint)pbVar3[0xd] + (uint)pbVar3[0xe] + 2 >>
            2);
    iVar2 = (uint)param_2[0xe] -
            ((uint)pbVar3[0xe] + (uint)param_3[0xe] + (uint)param_3[0xf] + (uint)pbVar3[0xf] + 2 >>
            2);
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar19 = (uint)param_2[0xf] -
             ((uint)param_3[0x10] + (uint)param_3[0xf] + (uint)pbVar3[0xf] + (uint)pbVar3[0x10] + 2
             >> 2);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    pbVar3 = pbVar3 + param_4;
    iVar17 = iVar19 + iVar2 + iVar16 + iVar6 + iVar8 + iVar15 + iVar14 + iVar12 + iVar7 + iVar11 +
                                                  iVar17 + iVar13 + iVar4 + iVar1 + iVar5 + iVar18 +
                              iVar9;
    param_2 = param_2 + param_4;
    if (param_5 == iVar10) break;
    param_3 = local_30;
    local_30 = local_30 + param_4;
  }
  return iVar17;
}
