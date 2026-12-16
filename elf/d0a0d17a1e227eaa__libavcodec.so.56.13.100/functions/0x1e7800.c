// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a60、DAT_00448a64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e7800
// 地址：0x1e7800
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e7800(int param_1,uint param_2,int param_3,uint param_4,short *param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  short *psVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  short *psVar21;
  short *psVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  short *psVar29;
  undefined2 *puVar30;
  ushort *local_23f8;
  undefined1 *local_23f4;
  int local_23f0;
  uint local_23ec;
  ushort *local_23e4;
  undefined2 *local_23e0;
  int local_23dc;
  uint local_23d8;
  undefined2 *local_23d4;
  uint local_23d0;
  uint local_23cc;
  int local_23c8;
  undefined2 local_23a8 [192];
  undefined1 local_2228 [8708];

  local_23e4 = (ushort *)(param_3 + (param_4 >> 1) * -6);
  iVar19 = (param_12 + -1) * 0x10;
  if ((-7 < param_6) && (0 < param_14)) {
    iVar12 = (int)(char)(&DAT_00448a60)[iVar19];
    iVar25 = (int)(char)(&DAT_00448a64)[iVar19];
    iVar27 = (int)(char)(&DAT_00448a65)[iVar19];
    iVar13 = (int)(char)(&DAT_00448a61)[iVar19];
    iVar20 = (int)(char)(&DAT_00448a66)[iVar19];
    iVar26 = (int)(char)(&DAT_00448a67)[iVar19];
    local_23e0 = local_23a8;
    iVar14 = (int)(char)(&DAT_00448a62)[iVar19];
    local_23c8 = 0;
    iVar19 = (int)(char)(&DAT_00448a63)[iVar19];
    do {
      if (param_14 < 4) {
        iVar28 = 0;
      }
      else {
        iVar28 = 0;
        local_23d8 = (uint)local_23e4[1];
        uVar24 = (uint)local_23e4[2];
        uVar8 = (uint)local_23e4[-2];
        local_23d4 = local_23e0;
        local_23d0 = (uint)local_23e4[3];
        local_23cc = (uint)local_23e4[-1];
        puVar16 = local_23e4;
        local_23ec = (uint)local_23e4[-3];
        do {
          uVar15 = (uint)*puVar16;
          iVar11 = uVar8 * iVar13;
          iVar9 = uVar8 * iVar12;
          iVar23 = local_23cc * iVar13;
          iVar10 = local_23cc * iVar12;
          uVar8 = (uint)puVar16[1];
          iVar1 = local_23cc * iVar14;
          local_23cc = (uint)puVar16[2];
          iVar2 = local_23d0 * iVar25;
          iVar3 = uVar24 * iVar25;
          iVar4 = iVar25 * local_23d8;
          local_23d8 = (uint)puVar16[4];
          iVar5 = local_23d0 * iVar27;
          iVar6 = uVar24 * iVar27;
          uVar24 = (uint)puVar16[5];
          iVar7 = local_23d0 * iVar20;
          local_23d0 = (uint)puVar16[6];
          local_23d4[1] =
               (short)((int)(uVar24 * iVar26 +
                            local_23d8 * iVar20 +
                            iVar5 + iVar3 + uVar8 * iVar19 + uVar15 * iVar14 + iVar23 + iVar9) >> 4)
          ;
          iVar23 = iVar28 + 4;
          iVar28 = iVar28 + 3;
          local_23d4[2] =
               (short)((int)(iVar26 * local_23d0 +
                            uVar24 * iVar20 +
                            local_23d8 * iVar27 +
                            iVar2 + iVar19 * local_23cc + uVar8 * iVar14 + uVar15 * iVar13 + iVar10)
                      >> 4);
          *local_23d4 = (short)((int)(local_23d8 * iVar26 +
                                     iVar7 + iVar6 + iVar4 + uVar15 * iVar19 +
                                                             iVar1 + iVar12 * local_23ec + iVar11)
                               >> 4);
          puVar16 = puVar16 + 3;
          local_23ec = uVar15;
          local_23d4 = local_23d4 + 3;
        } while (iVar23 < param_14 + -2);
      }
      puVar16 = local_23e4 + iVar28;
      puVar30 = local_23e0 + iVar28;
      do {
        iVar28 = iVar28 + 1;
        *puVar30 = (short)((int)(iVar26 * (uint)puVar16[4] +
                                iVar20 * (uint)puVar16[3] +
                                iVar27 * (uint)puVar16[2] +
                                iVar25 * (uint)puVar16[1] +
                                iVar19 * (uint)*puVar16 +
                                iVar14 * (uint)puVar16[-1] +
                                iVar13 * (uint)puVar16[-2] + iVar12 * (uint)puVar16[-3]) >> 4);
        puVar16 = puVar16 + 1;
        puVar30 = puVar30 + 1;
      } while (iVar28 < param_14);
      local_23e4 = (ushort *)((int)local_23e4 + (param_4 & 0xfffffffe));
      local_23c8 = local_23c8 + 1;
      local_23e0 = local_23e0 + 0x40;
    } while (local_23c8 != param_6 + 7);
  }
  iVar19 = (param_13 + -1) * 0x10;
  if (0 < param_6) {
    if (0 < param_14) {
      local_23f4 = local_2228;
      local_23f0 = 0;
      psVar29 = param_5 + param_14;
      local_23dc = param_1;
      do {
        local_23f8 = (ushort *)(local_23dc + -2);
        psVar17 = (short *)(local_23f4 + -0x182);
        psVar21 = param_5;
        do {
          while( true ) {
            psVar18 = psVar17 + 1;
            psVar22 = psVar21 + 1;
            uVar8 = param_9 * ((int)psVar17[0x1c1] * (int)(short)(char)(&DAT_00448a67)[iVar19] +
                               (int)psVar17[0x181] * (int)(short)(char)(&DAT_00448a66)[iVar19] +
                               (int)psVar17[0x141] * (int)(short)(char)(&DAT_00448a65)[iVar19] +
                               (int)psVar17[0x101] * (int)(short)(char)(&DAT_00448a64)[iVar19] +
                               (int)psVar17[0xc1] * (int)(short)(char)(&DAT_00448a63)[iVar19] +
                               (int)psVar17[0x81] * (int)(short)(char)(&DAT_00448a62)[iVar19] +
                               (int)*psVar18 * (int)(short)(char)(&DAT_00448a60)[iVar19] +
                               (int)(short)(char)(&DAT_00448a61)[iVar19] * (int)psVar17[0x41] >> 6)
                    + param_8 * *psVar21 +
                    ((param_11 + param_10) * 0x10 + 1 << (param_7 + 2U & 0xff)) >>
                    (param_7 + 3U & 0xff);
            psVar17 = psVar18;
            psVar21 = psVar22;
            if ((uVar8 & 0xfffff000) == 0) break;
            local_23f8 = local_23f8 + 1;
            *local_23f8 = (ushort)((int)-uVar8 >> 0x1f) & 0xfff;
            if (psVar29 == psVar22) goto LAB_001e7b5e;
          }
          local_23f8 = local_23f8 + 1;
          *local_23f8 = (ushort)uVar8;
        } while (psVar29 != psVar22);
LAB_001e7b5e:
        psVar29 = psVar29 + 0x40;
        local_23f4 = local_23f4 + 0x80;
        local_23dc = local_23dc + (param_2 & 0xfffffffe);
        local_23f0 = local_23f0 + 1;
        param_5 = param_5 + 0x40;
      } while (param_6 != local_23f0);
    }
  }
  return;
}
