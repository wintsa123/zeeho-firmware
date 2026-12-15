// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_002421b8
// 地址：0x2421b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002421b8(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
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
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;

  if (param_5 < 2) {
    return 0;
  }
  pbVar21 = param_2 + param_4;
  iVar14 = 1;
  iVar2 = 0;
  uVar15 = (uint)*param_2;
  pbVar22 = pbVar21;
  do {
    iVar14 = iVar14 + 1;
    bVar1 = *pbVar22;
    iVar4 = (uint)param_2[1] - (uint)pbVar22[1];
    iVar11 = uVar15 - bVar1;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    iVar9 = (uint)param_2[2] - (uint)pbVar21[2];
    iVar8 = (uint)param_2[4] - (uint)pbVar21[4];
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    iVar6 = (uint)param_2[5] - (uint)pbVar22[5];
    iVar18 = (uint)param_2[3] - (uint)pbVar21[3];
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar12 = (uint)param_2[6] - (uint)pbVar21[6];
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar16 = (uint)param_2[8] - (uint)pbVar21[8];
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    iVar19 = (uint)param_2[9] - (uint)pbVar22[9];
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar7 = (uint)param_2[7] - (uint)pbVar21[7];
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    iVar10 = (uint)param_2[10] - (uint)pbVar21[10];
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar13 = (uint)param_2[0xc] - (uint)pbVar21[0xc];
    iVar5 = (uint)param_2[0xd] - (uint)pbVar22[0xd];
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    iVar17 = (uint)param_2[0xb] - (uint)pbVar21[0xb];
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    iVar20 = (uint)param_2[0xe] - (uint)pbVar21[0xe];
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    iVar3 = (uint)param_2[0xf] - (uint)pbVar21[0xf];
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    param_2 = param_2 + param_4;
    iVar2 = iVar3 + iVar13 + iVar5 + iVar20 +
            iVar7 + iVar8 + iVar6 + iVar12 + iVar2 + iVar4 + iVar11 + iVar9 + iVar18 +
            iVar10 + iVar19 + iVar16 + iVar17;
    pbVar21 = pbVar21 + param_4;
    pbVar22 = pbVar22 + param_4;
    uVar15 = (uint)bVar1;
  } while (param_5 != iVar14);
  return iVar2;
}
