// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0024098c
// 地址：0x24098c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024098c(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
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
  int iVar20;
  int iVar21;
  int iVar22;

  if (param_5 < 1) {
    return 0;
  }
  iVar17 = 0;
  iVar9 = 0;
  do {
    iVar17 = iVar17 + 1;
    iVar18 = (uint)*param_2 - (uint)*param_3;
    pbVar7 = param_2 + 2;
    iVar12 = (uint)param_2[1] - (uint)param_3[1];
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    uVar1 = (int)((uint)*pbVar7 - (uint)param_3[2]) >> 0x1f;
    iVar20 = (uint)param_2[3] - (uint)param_3[3];
    iVar13 = (uint)param_2[4] - (uint)param_3[4];
    pbVar5 = param_2 + 6;
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    iVar15 = (uint)param_2[5] - (uint)param_3[5];
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (iVar15 < 0) {
      iVar15 = -iVar15;
    }
    pbVar6 = param_2 + 8;
    iVar10 = (uint)param_2[7] - (uint)param_3[7];
    uVar2 = (int)((uint)*pbVar5 - (uint)param_3[6]) >> 0x1f;
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    uVar3 = (int)((uint)*pbVar6 - (uint)param_3[8]) >> 0x1f;
    iVar14 = (uint)param_2[9] - (uint)param_3[9];
    iVar19 = (uint)param_2[10] - (uint)param_3[10];
    iVar22 = (uint)param_2[0xb] - (uint)param_3[0xb];
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    iVar21 = (uint)param_2[0xc] - (uint)param_3[0xc];
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    if (iVar22 < 0) {
      iVar22 = -iVar22;
    }
    if (iVar21 < 0) {
      iVar21 = -iVar21;
    }
    iVar16 = (uint)param_2[0xd] - (uint)param_3[0xd];
    pbVar8 = param_2 + 0xf;
    iVar11 = (uint)param_2[0xe] - (uint)param_3[0xe];
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    uVar4 = (int)((uint)*pbVar8 - (uint)param_3[0xf]) >> 0x1f;
    param_2 = param_2 + param_4;
    iVar9 = (((uint)*pbVar8 - (uint)param_3[0xf] ^ uVar4) - uVar4) +
            iVar16 + iVar21 + iVar22 + iVar14 + iVar10 + iVar15 + iVar20 + iVar9 + iVar18 + iVar12 +
                                                                           (((uint)*pbVar7 -
                                                                             (uint)param_3[2] ^
                                                                            uVar1) - uVar1) + iVar13
                                                         + (((uint)*pbVar5 - (uint)param_3[6] ^
                                                            uVar2) - uVar2) +
                                                (((uint)*pbVar6 - (uint)param_3[8] ^ uVar3) - uVar3)
                                       + iVar19 + iVar11;
    param_3 = param_3 + param_4;
  } while (param_5 != iVar17);
  return iVar9;
}
