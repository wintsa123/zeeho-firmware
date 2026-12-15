// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b5f0
// 地址：0x2b5f0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_0002b5f0(byte *param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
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
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;

  iVar15 = (uint)param_1[1] - (uint)param_3[1];
  iVar13 = (uint)*param_1 - (uint)*param_3;
  if (iVar15 < 0) {
    iVar15 = -iVar15;
  }
  iVar19 = (uint)param_1[2] - (uint)param_3[2];
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  if (iVar19 < 0) {
    iVar19 = -iVar19;
  }
  iVar17 = (uint)param_1[3] - (uint)param_3[3];
  if (iVar17 < 0) {
    iVar17 = -iVar17;
  }
  iVar16 = (uint)param_1[param_2] - (uint)param_3[param_4];
  if (iVar16 < 0) {
    iVar16 = -iVar16;
  }
  iVar9 = (uint)param_1[param_2 + 1] - (uint)param_3[param_4 + 1];
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  iVar18 = (uint)param_1[param_2 * 2] - (uint)param_3[param_4 * 2];
  iVar5 = (uint)param_1[param_2 + 2] - (uint)param_3[param_4 + 2];
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  iVar2 = param_2 * 2;
  iVar10 = (uint)param_1[param_2 + 3] - (uint)param_3[param_4 + 3];
  if (iVar18 < 0) {
    iVar18 = -iVar18;
  }
  iVar3 = param_4 * 2;
  if (iVar10 < 0) {
    iVar10 = -iVar10;
  }
  iVar7 = param_2 * 3;
  uVar1 = (int)((uint)param_1[iVar2 + 1] - (uint)param_3[iVar3 + 1]) >> 0x1f;
  iVar4 = param_4 * 3;
  iVar14 = (uint)param_1[iVar2 + 2] - (uint)param_3[iVar3 + 2];
  iVar8 = (uint)param_1[param_2 * 3] - (uint)param_3[param_4 * 3];
  iVar6 = (uint)param_1[iVar2 + 3] - (uint)param_3[iVar3 + 3];
  if (iVar14 < 0) {
    iVar14 = -iVar14;
  }
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  iVar11 = (uint)param_1[iVar7 + 1] - (uint)param_3[iVar4 + 1];
  iVar12 = (uint)param_1[iVar7 + 2] - (uint)param_3[iVar4 + 2];
  iVar7 = (uint)param_1[iVar7 + 3] - (uint)param_3[iVar4 + 3];
  if (iVar11 < 0) {
    iVar11 = -iVar11;
  }
  if (iVar12 < 0) {
    iVar12 = -iVar12;
  }
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  return iVar7 + iVar12 + iVar11 + iVar8 + iVar6 + iVar14 + (((uint)param_1[iVar2 + 1] -
                                                              (uint)param_3[iVar3 + 1] ^ uVar1) -
                                                            uVar1) + iVar10 + iVar5 + iVar16 +
                                                  iVar17 + iVar19 + iVar15 + iVar13 + iVar9 + iVar18
  ;
}
