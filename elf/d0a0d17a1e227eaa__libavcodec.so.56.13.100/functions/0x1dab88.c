// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a90、DAT_00448a91，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001dab88
// 地址：0x1dab88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001dab88(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  uint uVar18;
  short *psVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  undefined2 *puVar23;
  undefined2 *local_21cc;
  int local_21c8;
  undefined2 auStack_21a8 [64];
  short local_2128 [4226];

  puVar20 = (ushort *)(param_3 - (param_4 & 0xfffffffe));
  iVar7 = (param_7 + -1) * 4;
  if ((-3 < param_6) && (0 < param_9)) {
    iVar11 = (int)(char)(&DAT_00448a90)[(param_7 + -1) * 4];
    iVar4 = (int)(char)(&DAT_00448a91)[iVar7];
    iVar6 = (int)(char)(&DAT_00448a92)[iVar7];
    local_21cc = auStack_21a8;
    local_21c8 = 0;
    iVar7 = (int)(char)(&DAT_00448a93)[iVar7];
    do {
      if (param_9 < 4) {
        iVar10 = 0;
      }
      else {
        uVar12 = (uint)puVar20[1];
        uVar18 = (uint)puVar20[-1];
        uVar14 = (uint)*puVar20;
        iVar10 = 0;
        puVar17 = puVar20;
        puVar23 = local_21cc;
        do {
          iVar22 = uVar14 * iVar4;
          iVar21 = iVar10 + 4;
          iVar15 = uVar14 * iVar11;
          iVar1 = uVar12 * iVar4;
          uVar14 = (uint)puVar17[3];
          iVar2 = iVar11 * uVar18;
          uVar18 = (uint)puVar17[2];
          iVar16 = uVar12 * iVar11;
          iVar10 = iVar10 + 3;
          iVar3 = uVar12 * iVar6;
          uVar12 = (uint)puVar17[4];
          puVar23[1] = (short)((int)(uVar14 * iVar7 + uVar18 * iVar6 + iVar1 + iVar15) >> 1);
          *puVar23 = (short)((int)(uVar18 * iVar7 + iVar3 + iVar2 + iVar22) >> 1);
          puVar23[2] = (short)((int)(iVar7 * uVar12 + uVar14 * iVar6 + uVar18 * iVar4 + iVar16) >> 1
                              );
          puVar17 = puVar17 + 3;
          puVar23 = puVar23 + 3;
        } while (iVar21 < param_9 + -2);
      }
      puVar17 = puVar20 + iVar10;
      puVar23 = local_21cc + iVar10;
      do {
        iVar10 = iVar10 + 1;
        *puVar23 = (short)((int)(iVar7 * (uint)puVar17[2] +
                                iVar6 * (uint)puVar17[1] +
                                iVar4 * (uint)*puVar17 + iVar11 * (uint)puVar17[-1]) >> 1);
        puVar17 = puVar17 + 1;
        puVar23 = puVar23 + 1;
      } while (iVar10 < param_9);
      puVar20 = (ushort *)((int)puVar20 + (param_4 & 0xfffffffe));
      local_21c8 = local_21c8 + 1;
      local_21cc = local_21cc + 0x40;
    } while (param_6 + 3 != local_21c8);
  }
  iVar7 = (param_8 + -1) * 4;
  if ((0 < param_6) && (0 < param_9)) {
    psVar19 = local_2128;
    psVar5 = psVar19 + param_9;
    iVar4 = 0;
    do {
      psVar13 = (short *)(param_5 + -2);
      puVar20 = (ushort *)(param_1 + -2);
      psVar8 = psVar19;
      do {
        while( true ) {
          psVar9 = psVar8 + 1;
          psVar13 = psVar13 + 1;
          uVar12 = (int)*psVar13 +
                   ((int)psVar8[0x80] * (int)(short)(char)(&DAT_00448a93)[iVar7] +
                    (int)psVar8[0x40] * (int)(short)(char)(&DAT_00448a92)[iVar7] +
                    (int)psVar8[-0x40] * (int)(short)(char)(&DAT_00448a90)[iVar7] +
                    (int)(short)(char)(&DAT_00448a91)[iVar7] * (int)*psVar8 >> 6) + 0x20 >> 6;
          psVar8 = psVar9;
          if ((uVar12 & 0xfffffe00) == 0) break;
          puVar20 = puVar20 + 1;
          *puVar20 = (ushort)((int)-uVar12 >> 0x1f) & 0x1ff;
          if (psVar5 == psVar9) goto LAB_001dada2;
        }
        puVar20 = puVar20 + 1;
        *puVar20 = (ushort)uVar12;
      } while (psVar5 != psVar9);
LAB_001dada2:
      iVar4 = iVar4 + 1;
      psVar19 = psVar19 + 0x40;
      param_5 = param_5 + 0x80;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      psVar5 = psVar5 + 0x40;
    } while (param_6 != iVar4);
  }
  return;
}
