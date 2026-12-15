// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011b08，操作全局量 DAT_0003923c、DAT_00039234，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011b70
// 地址：0x11b70
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

int FUN_00011b70(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *extraout_r1;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  float fVar14;

  bVar3 = false;
  iVar10 = 0;
  DAT_0003923c = 0;
  bVar1 = false;
  iVar13 = 0;
  bVar2 = false;
  uVar4 = 0;
  DAT_00039234 = 0;
  DAT_00039230 = 0;
  DAT_00039238 = 0;
  bVar5 = false;
  iVar9 = DAT_00039228;
  iVar11 = DAT_0003922c;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar12 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar12 >> 3) * 4 + 0x1b6d0) >> ((uVar12 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar2 = true;
      iVar11 = *(int *)(uVar6 * 4 + 0x1b6b8);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 6 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b750) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar2) {
        DAT_0003922c = iVar11;
      }
      if (bVar1) {
        DAT_0003923c = iVar13;
      }
      if (bVar3) {
        DAT_00039234 = iVar10;
      }
      DAT_00039238 = 1;
      DAT_00039228 = iVar9;
      DAT_00039230 = uVar4;
      goto LAB_00011cb8;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar11 == 2)) &&
       ((0x9f < pbVar8[-1] && (iVar7 = (pbVar8[-1] - 0xa1) * 0x5e + uVar12 + -0xa1, -1 < iVar7)))) {
      iVar13 = iVar13 + 1;
      if ((iVar7 < 0x1110) && (*(short *)(&DAT_0001e536 + iVar7 * 2) < 0x200)) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
      bVar1 = true;
    }
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039228 = iVar9;
    DAT_00039230 = uVar4;
  }
  if (bVar2) {
    DAT_0003922c = iVar11;
  }
  if (bVar1) {
    DAT_0003923c = iVar13;
    if (bVar3) {
LAB_00011c22:
      DAT_00039234 = iVar10;
    }
LAB_00011cb8:
    if (0x40 < DAT_0003923c) goto LAB_00011cd0;
  }
  else if (bVar3) goto LAB_00011c22;
  DAT_0003923c = 0;
  DAT_00039234 = 0;
LAB_00011cd0:
  if (((DAT_00039238 == 0) && (0x40 < DAT_0003923c)) &&
     (fVar14 = (float)FUN_00011b08(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039238;
}
