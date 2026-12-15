// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x27f6、0x29f6、0xfffffc00。
// 名称：FUN_00187084
// 地址：0x187084
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00187084(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined2 *local_3c;
  undefined2 *local_38;
  undefined2 *local_34;

  param_4 = param_4 >> 1;
  psVar12 = (short *)(param_3 + (param_5 >> 1) * -4);
  iVar10 = param_2 + 0x10;
  do {
    iVar13 = iVar10 + 0x10;
    sVar9 = psVar12[-2] + psVar12[3] + -0x27f6 + (*psVar12 + psVar12[1]) * 0x14 +
            (psVar12[-1] + psVar12[2]) * -5;
    *(short *)(iVar10 + -0x10) = sVar9;
    *(short *)(iVar10 + -0xe) =
         psVar12[-1] + psVar12[4] + -0x27f6 + (psVar12[2] + psVar12[1]) * 0x14 +
         (*psVar12 + psVar12[3]) * -5;
    *(short *)(iVar10 + -0xc) =
         *psVar12 + psVar12[5] + -0x27f6 + (psVar12[3] + psVar12[2]) * 0x14 +
         (psVar12[1] + psVar12[4]) * -5;
    psVar1 = psVar12 + 4;
    psVar2 = psVar12 + 3;
    psVar5 = psVar12 + 6;
    psVar6 = psVar12 + 1;
    psVar3 = psVar12 + 5;
    psVar4 = psVar12 + 2;
    psVar12 = psVar12 + (param_5 >> 1);
    *(short *)(iVar10 + -10) =
         *psVar6 + *psVar5 + -0x27f6 + (*psVar2 + *psVar1) * 0x14 + (*psVar4 + *psVar3) * -5;
    iVar10 = iVar13;
  } while (param_2 + 0xa0 != iVar13);
  puVar14 = (undefined2 *)(param_1 + -2);
  local_3c = (undefined2 *)(param_4 * 6 + param_1);
  local_34 = local_3c + -param_4;
  psVar12 = (short *)(param_2 + -2);
  local_38 = local_34 + -param_4;
  while( true ) {
    sVar7 = psVar12[9];
    iVar17 = psVar12[0x21] + 0x27f6;
    iVar15 = psVar12[0x11] + 0x27f6;
    iVar10 = psVar12[0x19] + 0x27f6;
    iVar16 = psVar12[0x29] + 0x27f6;
    sVar8 = psVar12[0x39];
    iVar13 = psVar12[0x31] + 0x27f6;
    uVar11 = psVar12[1] + iVar16 + (iVar15 + iVar10) * 0x14 + (sVar7 + 0x27f6 + iVar17) * -5 +
             0x29f6 >> 10;
    bVar18 = (uVar11 & 0xfffffc00) != 0;
    if (bVar18) {
      uVar11 = -uVar11;
    }
    if (bVar18) {
      uVar11 = (int)uVar11 >> 0x1f & 0x3ff;
    }
    puVar14 = puVar14 + 1;
    *puVar14 = (short)uVar11;
    uVar11 = sVar7 + 0x27f6 + iVar13 + (iVar10 + iVar17) * 0x14 + (iVar15 + iVar16) * -5 + 0x200 >>
             10;
    if ((uVar11 & 0xfffffc00) != 0) {
      uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
    }
    *local_38 = (short)uVar11;
    uVar11 = (iVar17 + iVar16) * 0x14 + (iVar10 + iVar13) * -5 + iVar15 + sVar8 + 0x27f6 + 0x200 >>
             10;
    if ((uVar11 & 0xfffffc00) != 0) {
      uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
    }
    *local_34 = (short)uVar11;
    uVar11 = (iVar13 + iVar16) * 0x14 + (sVar8 + 0x27f6 + iVar17) * -5 + sVar9 + iVar10 + 0x29f6 >>
             10;
    if ((uVar11 & 0xfffffc00) != 0) {
      uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
    }
    *local_3c = (short)uVar11;
    if ((undefined2 *)(param_1 + 6) == puVar14) break;
    sVar9 = psVar12[0x42];
    psVar12 = psVar12 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
    local_34 = local_34 + 1;
  }
  return;
}
