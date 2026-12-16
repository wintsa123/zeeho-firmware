// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00340694、av_log、software_udf、FUN_0023dd00、memmove，使用字符串 "Packet type: %s "，并访问全局量 DAT_0043e490，根据条件分支处理。
// 名称：FUN_0010929c
// 地址：0x10929c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0010929c(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  bool bVar8;
  bool bVar9;
  undefined2 uVar10;
  int iVar11;
  short *psVar12;
  short sVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  uint *puVar18;
  uint *puVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  short sVar23;
  short sVar24;
  int iVar25;
  byte *pbVar26;
  uint uVar27;
  undefined1 *puVar28;
  undefined2 *puVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  short *psVar34;
  short sVar35;
  short *psVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  byte bVar40;
  short *psVar41;
  uint uVar42;
  short *psVar43;
  uint uVar44;
  int local_264;
  undefined1 *local_25c;
  short local_258;
  undefined1 *local_250;
  int local_24c;
  uint local_238;
  uint local_230;
  int local_22c;
  int local_228;
  int local_218;
  int local_214;
  int local_210;
  undefined4 local_1b4;
  int local_1b0 [2];
  undefined1 auStack_1a8 [22];
  undefined1 auStack_192 [22];
  short asStack_17c [39];
  short sStack_12e;
  short local_12c [39];
  short sStack_de;
  short local_dc [40];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined1 local_78 [60];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  puVar19 = *(uint **)(param_4 + 0x18);
  iVar25 = *(int *)(param_4 + 0x1c);
  iVar39 = *(int *)(param_1 + 0x3c);
  param_2[0x13] = 0x50;
  local_1b4 = 0;
  iVar11 = FUN_00340694(param_1,param_2,0);
  if (iVar11 < 0) {
    return iVar11;
  }
  local_22c = *param_2;
  if (iVar25 == 10) {
    *(undefined4 *)(iVar39 + 0x518) = 2;
    av_log(param_1,0x30,"Packet type: %s\n","G.729 @ 8kbit/s");
    local_24c = 0;
    local_25c = &DAT_0043e490;
  }
  else {
    if (iVar25 != 8) {
      av_log(param_1,0x10,"Packet size %d is unknown.\n");
      return -0x41444e49;
    }
    av_log(param_1,0x30,"Packet type: %s\n","G.729D @ 6.4kbit/s");
    local_24c = 1;
    local_25c = &DAT_0043e488;
  }
  bVar40 = 0;
  pbVar20 = (byte *)((int)puVar19 + -1);
  do {
    pbVar26 = pbVar20 + (2 - (int)puVar19);
    pbVar20 = pbVar20 + 1;
    bVar40 = bVar40 | *pbVar20;
  } while ((int)pbVar26 < iVar25);
  if (puVar19 == (uint *)0x0 || 0x7ffffff7 < (uint)(iVar25 * 8)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x10a502);
    (*pcVar1)();
  }
  uVar21 = iVar25 * 8 + 8;
  uVar27 = uVar21;
  if (0xc < uVar21) {
    uVar27 = 0xd;
  }
  local_230 = uVar27 + 5;
  if (uVar21 <= uVar27 + 5) {
    local_230 = uVar21;
  }
  if (bVar40 == 0) {
    psVar41 = *(short **)(iVar39 + 0x24c);
    psVar36 = *(short **)(iVar39 + 0x250);
    iVar11 = *(int *)(iVar39 + 0x528) * 0x50;
    psVar12 = *(short **)(iVar39 + 0x254);
    iVar33 = *(int *)(iVar39 + 0x528) * 0x14;
    psVar34 = *(short **)(iVar39 + 600);
    puVar29 = *(undefined2 **)(iVar39 + 0x25c);
    sVar4 = *(short *)(&DAT_0043e49a + iVar11);
    sVar13 = *(short *)(&DAT_0043e4ae + iVar11);
    sVar35 = *(short *)(&DAT_0043e4c2 + iVar11);
    *puVar29 = (short)((int)*(short *)(&DAT_0043e538 + iVar33) *
                       ((((*(short *)(iVar39 + 0x260) * 0x8000 -
                          (int)*psVar41 * (int)*(short *)(&DAT_0043e498 + iVar11)) -
                         (int)*psVar36 * (int)*(short *)(&DAT_0043e4ac + iVar11)) -
                        (int)*psVar12 * (int)*(short *)(&DAT_0043e4c0 + iVar11)) -
                        (int)*psVar34 * (int)*(short *)(&DAT_0043e4d4 + iVar11) >> 0xf) >> 0xc);
    sVar5 = *(short *)(&DAT_0043e4b0 + iVar11);
    sVar24 = *(short *)(&DAT_0043e49c + iVar11);
    puVar29[1] = (short)((int)*(short *)(&DAT_0043e53a + iVar33) *
                         ((((*(short *)(iVar39 + 0x262) * 0x8000 - (int)psVar41[1] * (int)sVar4) -
                           (int)sVar13 * (int)psVar36[1]) - (int)psVar12[1] * (int)sVar35) -
                          (int)*(short *)(&DAT_0043e4d6 + iVar11) * (int)psVar34[1] >> 0xf) >> 0xc);
    sVar4 = *(short *)(&DAT_0043e4b2 + iVar11);
    sVar13 = *(short *)(&DAT_0043e49e + iVar11);
    puVar29[2] = (short)((int)*(short *)(&DAT_0043e53c + iVar33) *
                         ((((*(short *)(iVar39 + 0x264) * 0x8000 - (int)sVar24 * (int)psVar41[2]) -
                           (int)sVar5 * (int)psVar36[2]) -
                          (int)*(short *)(&DAT_0043e4c4 + iVar11) * (int)psVar12[2]) -
                          (int)*(short *)(&DAT_0043e4d8 + iVar11) * (int)psVar34[2] >> 0xf) >> 0xc);
    sVar35 = *(short *)(&DAT_0043e4b4 + iVar11);
    sVar5 = *(short *)(&DAT_0043e4a0 + iVar11);
    puVar29[3] = (short)((int)*(short *)(&DAT_0043e53e + iVar33) *
                         ((((*(short *)(iVar39 + 0x266) * 0x8000 - (int)sVar13 * (int)psVar41[3]) -
                           (int)sVar4 * (int)psVar36[3]) -
                          (int)*(short *)(&DAT_0043e4c6 + iVar11) * (int)psVar12[3]) -
                          (int)*(short *)(&DAT_0043e4da + iVar11) * (int)psVar34[3] >> 0xf) >> 0xc);
    sVar4 = *(short *)(&DAT_0043e4a2 + iVar11);
    puVar29[4] = (short)((int)*(short *)(&DAT_0043e540 + iVar33) *
                         ((((*(short *)(iVar39 + 0x268) * 0x8000 - (int)sVar5 * (int)psVar41[4]) -
                           (int)sVar35 * (int)psVar36[4]) -
                          (int)*(short *)(&DAT_0043e4c8 + iVar11) * (int)psVar12[4]) -
                          (int)*(short *)(&DAT_0043e4dc + iVar11) * (int)psVar34[4] >> 0xf) >> 0xc);
    sVar13 = *(short *)(&DAT_0043e4b8 + iVar11);
    sVar35 = *(short *)(&DAT_0043e4a4 + iVar11);
    puVar29[5] = (short)((int)*(short *)(&DAT_0043e542 + iVar33) *
                         ((((*(short *)(iVar39 + 0x26a) * 0x8000 - (int)sVar4 * (int)psVar41[5]) -
                           (int)*(short *)(&DAT_0043e4b6 + iVar11) * (int)psVar36[5]) -
                          (int)*(short *)(&DAT_0043e4ca + iVar11) * (int)psVar12[5]) -
                          (int)*(short *)(&DAT_0043e4de + iVar11) * (int)psVar34[5] >> 0xf) >> 0xc);
    sVar4 = *(short *)(&DAT_0043e4ba + iVar11);
    sVar5 = *(short *)(&DAT_0043e4a6 + iVar11);
    puVar29[6] = (short)((int)*(short *)(&DAT_0043e544 + iVar33) *
                         ((((*(short *)(iVar39 + 0x26c) * 0x8000 - (int)sVar35 * (int)psVar41[6]) -
                           (int)sVar13 * (int)psVar36[6]) -
                          (int)*(short *)(&DAT_0043e4cc + iVar11) * (int)psVar12[6]) -
                          (int)*(short *)(&DAT_0043e4e0 + iVar11) * (int)psVar34[6] >> 0xf) >> 0xc);
    sVar13 = *(short *)(&DAT_0043e4a8 + iVar11);
    puVar29[7] = (short)((int)*(short *)(&DAT_0043e546 + iVar33) *
                         ((((*(short *)(iVar39 + 0x26e) * 0x8000 - (int)sVar5 * (int)psVar41[7]) -
                           (int)sVar4 * (int)psVar36[7]) -
                          (int)*(short *)(&DAT_0043e4ce + iVar11) * (int)psVar12[7]) -
                          (int)*(short *)(&DAT_0043e4e2 + iVar11) * (int)psVar34[7] >> 0xf) >> 0xc);
    sVar4 = *(short *)(&DAT_0043e4aa + iVar11);
    sVar35 = *(short *)(&DAT_0043e4be + iVar11);
    sVar6 = *(short *)(&DAT_0043e54a + iVar33);
    sVar5 = *(short *)(&DAT_0043e4d2 + iVar11);
    sVar24 = *(short *)(&DAT_0043e4e6 + iVar11);
    puVar29[8] = (short)((int)*(short *)(&DAT_0043e548 + iVar33) *
                         ((((*(short *)(iVar39 + 0x270) * 0x8000 - (int)sVar13 * (int)psVar41[8]) -
                           (int)*(short *)(&DAT_0043e4bc + iVar11) * (int)psVar36[8]) -
                          (int)*(short *)(&DAT_0043e4d0 + iVar11) * (int)psVar12[8]) -
                          (int)*(short *)(&DAT_0043e4e4 + iVar11) * (int)psVar34[8] >> 0xf) >> 0xc);
    puVar29[9] = (short)((int)sVar6 *
                         ((((*(short *)(iVar39 + 0x272) * 0x8000 - (int)psVar41[9] * (int)sVar4) -
                           (int)psVar36[9] * (int)sVar35) - (int)psVar12[9] * (int)sVar5) -
                          (int)psVar34[9] * (int)sVar24 >> 0xf) >> 0xc);
  }
  else {
    uVar14 = *(uint *)((int)puVar19 + 1);
    uVar22 = *puVar19;
    psVar12 = *(short **)(iVar39 + 0x25c);
    iVar11 = ((uVar14 & 0xff) >> 3) * 0x14;
    iVar33 = ((uVar22 << 0x18 & 0x7fffffff) >> 0x18) * 0x14;
    iVar16 = (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18) << (uVar27 & 7)) >> 0x1b) * 0x14;
    sVar4 = *(short *)(&DAT_0043e562 + iVar11);
    sVar13 = *(short *)(&DAT_0043e7e2 + iVar33);
    sVar23 = *(short *)(&DAT_0043e7e0 + iVar33) + *(short *)(&DAT_0043e560 + iVar11);
    sVar35 = *(short *)(&DAT_0043e56a + iVar16);
    *psVar12 = sVar23;
    sVar13 = sVar13 + sVar4;
    iVar38 = (int)sVar23;
    sVar4 = *(short *)(&DAT_0043e7ea + iVar33);
    iVar31 = (int)sVar13;
    psVar12[1] = sVar13;
    sVar5 = *(short *)(&DAT_0043e56c + iVar16);
    psVar12[5] = sVar35 + sVar4;
    sVar4 = *(short *)(&DAT_0043e570 + iVar16);
    psVar12[6] = sVar5 + *(short *)(&DAT_0043e7ec + iVar33);
    iVar15 = (iVar38 - iVar31) + 10 >> 1;
    sVar35 = *(short *)(&DAT_0043e572 + iVar16);
    sVar5 = *(short *)(&DAT_0043e56e + iVar16);
    sVar24 = *(short *)(&DAT_0043e7f0 + iVar33);
    psVar12[2] = *(short *)(&DAT_0043e564 + iVar11) + *(short *)(&DAT_0043e7e4 + iVar33);
    sVar24 = sVar24 + sVar4;
    sVar4 = *(short *)(&DAT_0043e7f2 + iVar33);
    sVar6 = *(short *)(&DAT_0043e566 + iVar11);
    psVar12[7] = *(short *)(&DAT_0043e7ee + iVar33) + sVar5;
    sVar35 = sVar35 + sVar4;
    sVar4 = *(short *)(&DAT_0043e7e6 + iVar33);
    sVar5 = *(short *)(&DAT_0043e568 + iVar11);
    sVar7 = *(short *)(&DAT_0043e7e8 + iVar33);
    psVar12[8] = sVar24;
    iVar11 = (int)sVar24;
    psVar12[3] = sVar4 + sVar6;
    psVar12[9] = sVar35;
    iVar33 = (int)sVar35;
    psVar12[4] = sVar7 + sVar5;
    if (0 < iVar15) {
      local_258 = (short)iVar15;
      iVar38 = (int)(short)(sVar23 - local_258);
      iVar31 = (int)(short)(local_258 + sVar13);
      *psVar12 = sVar23 - local_258;
      psVar12[1] = local_258 + sVar13;
    }
    iVar15 = (int)psVar12[2];
    iVar16 = (iVar31 - iVar15) + 10 >> 1;
    if (0 < iVar16) {
      sVar13 = (short)iVar16;
      sVar4 = psVar12[2] + sVar13;
      psVar12[1] = (short)iVar31 - sVar13;
      iVar15 = (int)sVar4;
      psVar12[2] = sVar4;
    }
    iVar16 = (int)psVar12[3];
    iVar31 = (iVar15 - iVar16) + 10 >> 1;
    if (0 < iVar31) {
      sVar13 = (short)iVar31;
      sVar4 = psVar12[3] + sVar13;
      psVar12[2] = (short)iVar15 - sVar13;
      iVar16 = (int)sVar4;
      psVar12[3] = sVar4;
    }
    iVar31 = (int)psVar12[4];
    iVar15 = (iVar16 - iVar31) + 10 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[4] + sVar13;
      psVar12[3] = (short)iVar16 - sVar13;
      iVar31 = (int)sVar4;
      psVar12[4] = sVar4;
    }
    iVar16 = (int)psVar12[5];
    iVar15 = (iVar31 - iVar16) + 10 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[5] + sVar13;
      psVar12[4] = (short)iVar31 - sVar13;
      iVar16 = (int)sVar4;
      psVar12[5] = sVar4;
    }
    iVar31 = (int)psVar12[6];
    iVar15 = (iVar16 - iVar31) + 10 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[6] + sVar13;
      psVar12[5] = (short)iVar16 - sVar13;
      iVar31 = (int)sVar4;
      psVar12[6] = sVar4;
    }
    iVar16 = (int)psVar12[7];
    iVar15 = (iVar31 - iVar16) + 10 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[7] + sVar13;
      psVar12[6] = (short)iVar31 - sVar13;
      iVar16 = (int)sVar4;
      psVar12[7] = sVar4;
    }
    iVar15 = (iVar16 - iVar11) + 10 >> 1;
    if (0 < iVar15) {
      sVar4 = (short)iVar15;
      sVar24 = sVar24 + sVar4;
      iVar11 = (int)sVar24;
      psVar12[7] = (short)iVar16 - sVar4;
      psVar12[8] = sVar24;
    }
    iVar16 = (iVar11 - iVar33) + 10 >> 1;
    if (0 < iVar16) {
      sVar13 = (short)iVar16;
      sVar4 = (short)iVar11 - sVar13;
      sVar13 = sVar13 + sVar35;
      iVar33 = (int)sVar13;
      iVar11 = (int)sVar4;
      psVar12[9] = sVar13;
      psVar12[8] = sVar4;
    }
    iVar16 = (int)psVar12[1];
    iVar15 = (iVar38 - iVar16) + 5 >> 1;
    if (0 < iVar15) {
      sVar4 = (short)iVar15;
      sVar13 = (short)iVar38 - sVar4;
      sVar4 = sVar4 + psVar12[1];
      iVar38 = (int)sVar13;
      iVar16 = (int)sVar4;
      *psVar12 = sVar13;
      psVar12[1] = sVar4;
    }
    iVar31 = (int)psVar12[2];
    iVar15 = (iVar16 - iVar31) + 5 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[2] + sVar13;
      psVar12[1] = (short)iVar16 - sVar13;
      iVar31 = (int)sVar4;
      psVar12[2] = sVar4;
    }
    iVar16 = (int)psVar12[3];
    iVar15 = (iVar31 - iVar16) + 5 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[3] + sVar13;
      psVar12[2] = (short)iVar31 - sVar13;
      iVar16 = (int)sVar4;
      psVar12[3] = sVar4;
    }
    iVar31 = (int)psVar12[4];
    iVar15 = (iVar16 - iVar31) + 5 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[4] + sVar13;
      psVar12[3] = (short)iVar16 - sVar13;
      iVar31 = (int)sVar4;
      psVar12[4] = sVar4;
    }
    iVar16 = (int)psVar12[5];
    iVar15 = (iVar31 - iVar16) + 5 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[5] + sVar13;
      psVar12[4] = (short)iVar31 - sVar13;
      iVar16 = (int)sVar4;
      psVar12[5] = sVar4;
    }
    iVar31 = (int)psVar12[6];
    iVar15 = (iVar16 - iVar31) + 5 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[6] + sVar13;
      psVar12[5] = (short)iVar16 - sVar13;
      iVar31 = (int)sVar4;
      psVar12[6] = sVar4;
    }
    iVar16 = (int)psVar12[7];
    iVar15 = (iVar31 - iVar16) + 5 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = psVar12[7] + sVar13;
      psVar12[6] = (short)iVar31 - sVar13;
      iVar16 = (int)sVar4;
      psVar12[7] = sVar4;
    }
    iVar15 = (iVar16 - iVar11) + 5 >> 1;
    if (0 < iVar15) {
      sVar13 = (short)iVar15;
      sVar4 = (short)iVar11 + sVar13;
      iVar11 = (int)sVar4;
      psVar12[7] = (short)iVar16 - sVar13;
      psVar12[8] = sVar4;
    }
    iVar16 = (iVar11 - iVar33) + 5 >> 1;
    if (0 < iVar16) {
      sVar4 = (short)iVar16;
      psVar12[8] = (short)iVar11 - sVar4;
      psVar12[9] = sVar4 + (short)iVar33;
    }
    iVar16 = (int)(uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                  uVar22 >> 0x18) >> 0x1f;
    psVar43 = *(short **)(iVar39 + 0x24c);
    iVar11 = iVar16 * -0x14;
    iVar33 = iVar16 * -0x50;
    psVar41 = *(short **)(iVar39 + 0x250);
    psVar36 = *(short **)(iVar39 + 0x254);
    psVar34 = *(short **)(iVar39 + 600);
    sVar4 = *(short *)(&DAT_0043f1e2 + iVar11);
    *(short *)(iVar39 + 0x260) =
         (short)((int)*(short *)(&DAT_0043e4d4 + iVar33) * (int)*psVar34 +
                 (int)*(short *)(&DAT_0043e4c0 + iVar33) * (int)*psVar36 +
                 (int)*(short *)(&DAT_0043e4ac + iVar33) * (int)*psVar41 +
                 (int)*(short *)(&DAT_0043e498 + iVar33) * (int)*psVar43 +
                 (int)*(short *)(&DAT_0043f1e0 + iVar11) * (int)(short)iVar38 >> 0xf);
    sVar13 = *(short *)(&DAT_0043f1e4 + iVar11);
    *(short *)(iVar39 + 0x262) =
         (short)((int)*(short *)(&DAT_0043e4d6 + iVar33) * (int)psVar34[1] +
                 (int)*(short *)(&DAT_0043e4c2 + iVar33) * (int)psVar36[1] +
                 (int)*(short *)(&DAT_0043e4ae + iVar33) * (int)psVar41[1] +
                 (int)*(short *)(&DAT_0043e49a + iVar33) * (int)psVar43[1] +
                 (int)sVar4 * (int)psVar12[1] >> 0xf);
    sVar4 = *(short *)(&DAT_0043f1e6 + iVar11);
    *(short *)(iVar39 + 0x264) =
         (short)((int)*(short *)(&DAT_0043e4d8 + iVar33) * (int)psVar34[2] +
                 (int)*(short *)(&DAT_0043e4c4 + iVar33) * (int)psVar36[2] +
                 (int)*(short *)(&DAT_0043e4b0 + iVar33) * (int)psVar41[2] +
                 (int)*(short *)(&DAT_0043e49c + iVar33) * (int)psVar43[2] +
                 (int)sVar13 * (int)psVar12[2] >> 0xf);
    sVar13 = *(short *)(&DAT_0043f1e8 + iVar11);
    *(short *)(iVar39 + 0x266) =
         (short)((int)*(short *)(&DAT_0043e4da + iVar33) * (int)psVar34[3] +
                 (int)*(short *)(&DAT_0043e4c6 + iVar33) * (int)psVar36[3] +
                 (int)*(short *)(&DAT_0043e4b2 + iVar33) * (int)psVar41[3] +
                 (int)*(short *)(&DAT_0043e49e + iVar33) * (int)psVar43[3] +
                 (int)sVar4 * (int)psVar12[3] >> 0xf);
    sVar4 = *(short *)(&DAT_0043f1ea + iVar11);
    *(short *)(iVar39 + 0x268) =
         (short)((int)*(short *)(&DAT_0043e4dc + iVar33) * (int)psVar34[4] +
                 (int)*(short *)(&DAT_0043e4c8 + iVar33) * (int)psVar36[4] +
                 (int)*(short *)(&DAT_0043e4b4 + iVar33) * (int)psVar41[4] +
                 (int)*(short *)(&DAT_0043e4a0 + iVar33) * (int)psVar43[4] +
                 (int)sVar13 * (int)psVar12[4] >> 0xf);
    sVar13 = *(short *)(&DAT_0043f1ec + iVar11);
    *(short *)(iVar39 + 0x26a) =
         (short)((int)*(short *)(&DAT_0043e4de + iVar33) * (int)psVar34[5] +
                 (int)*(short *)(&DAT_0043e4ca + iVar33) * (int)psVar36[5] +
                 (int)*(short *)(&DAT_0043e4b6 + iVar33) * (int)psVar41[5] +
                 (int)*(short *)(&DAT_0043e4a2 + iVar33) * (int)psVar43[5] +
                 (int)sVar4 * (int)psVar12[5] >> 0xf);
    sVar4 = *(short *)(&DAT_0043f1ee + iVar11);
    *(short *)(iVar39 + 0x26c) =
         (short)((int)*(short *)(&DAT_0043e4e0 + iVar33) * (int)psVar34[6] +
                 (int)*(short *)(&DAT_0043e4cc + iVar33) * (int)psVar36[6] +
                 (int)*(short *)(&DAT_0043e4b8 + iVar33) * (int)psVar41[6] +
                 (int)*(short *)(&DAT_0043e4a4 + iVar33) * (int)psVar43[6] +
                 (int)sVar13 * (int)psVar12[6] >> 0xf);
    sVar13 = *(short *)(&DAT_0043f1f0 + iVar11);
    *(short *)(iVar39 + 0x26e) =
         (short)((int)*(short *)(&DAT_0043e4e2 + iVar33) * (int)psVar34[7] +
                 (int)*(short *)(&DAT_0043e4ce + iVar33) * (int)psVar36[7] +
                 (int)*(short *)(&DAT_0043e4ba + iVar33) * (int)psVar41[7] +
                 (int)*(short *)(&DAT_0043e4a6 + iVar33) * (int)psVar43[7] +
                 (int)sVar4 * (int)psVar12[7] >> 0xf);
    sVar4 = *(short *)(&DAT_0043f1f2 + iVar11);
    sVar35 = *(short *)(&DAT_0043e4be + iVar33);
    *(short *)(iVar39 + 0x270) =
         (short)((int)*(short *)(&DAT_0043e4e4 + iVar33) * (int)psVar34[8] +
                 (int)*(short *)(&DAT_0043e4d0 + iVar33) * (int)psVar36[8] +
                 (int)*(short *)(&DAT_0043e4bc + iVar33) * (int)psVar41[8] +
                 (int)*(short *)(&DAT_0043e4a8 + iVar33) * (int)psVar43[8] +
                 (int)sVar13 * (int)psVar12[8] >> 0xf);
    *(short *)(iVar39 + 0x272) =
         (short)((int)psVar34[9] * (int)*(short *)(&DAT_0043e4e6 + iVar33) +
                 (int)psVar36[9] * (int)*(short *)(&DAT_0043e4d2 + iVar33) +
                 (int)psVar41[9] * (int)sVar35 +
                 (int)psVar12[9] * (int)sVar4 +
                 (int)psVar43[9] * (int)*(short *)(&DAT_0043e4aa + iVar33) >> 0xf);
    FUN_0023dd00(iVar39 + 0x260,0x141,0x28,0x6451,10);
    puVar29 = *(undefined2 **)(iVar39 + 0x25c);
    *(int *)(iVar39 + 0x528) = -iVar16;
  }
  local_264 = iVar39 + 0x260;
  local_250 = auStack_1a8;
  memmove((void *)(iVar39 + 0x250),(void *)(iVar39 + 0x24c),0x10);
  *(undefined2 **)(iVar39 + 0x24c) = puVar29;
  FUN_0023ddc4(*(undefined4 *)(iVar39 + 0x2a0),local_264);
  FUN_0023e2cc(local_250,auStack_192,*(undefined4 *)(iVar39 + 0x2a0),*(undefined4 *)(iVar39 + 0x29c)
               ,10);
  uVar17 = *(undefined4 *)(iVar39 + 0x29c);
  local_264 = 0;
  *(undefined4 *)(iVar39 + 0x29c) = *(undefined4 *)(iVar39 + 0x2a0);
  *(undefined4 *)(iVar39 + 0x2a0) = uVar17;
  iVar11 = 0;
  bVar9 = false;
  do {
    uVar14 = *(uint *)((int)puVar19 + (local_230 >> 3));
    uVar27 = (byte)local_25c[iVar11] + local_230;
    if (uVar21 <= uVar27) {
      uVar27 = uVar21;
    }
    uVar22 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
              uVar14 >> 0x18) << (local_230 & 7)) >> (0x20 - (byte)local_25c[iVar11] & 0xff);
    uVar14 = uVar27;
    if (iVar11 == 0) {
      if (local_25c[2] == '\0') {
        puVar18 = (uint *)((int)puVar19 + (uVar27 >> 3));
        uVar42 = uVar27 & 7;
      }
      else {
        uVar32 = uVar27 >> 3;
        uVar37 = (uVar22 & 0xff) >> 2;
        uVar42 = uVar27 & 7;
        iVar11 = (uint)*(byte *)((int)puVar19 + uVar32) << uVar42;
        if ((int)uVar27 < (int)uVar21) {
          uVar14 = uVar27 + 1;
          uVar42 = uVar14 & 7;
        }
        bVar9 = -((0x96696996U >> uVar37 | 0x69969669 << (0x20 - uVar37 & 0xff) |
                  0x69969669U >> (uVar37 - 0x20 & 0xff)) & 1) == (iVar11 << 0x18) >> 0x1f;
        if ((int)uVar27 < (int)uVar21) {
          uVar32 = uVar14 >> 3;
        }
        puVar18 = (uint *)((int)puVar19 + uVar32);
      }
    }
    else {
      puVar18 = (uint *)((int)puVar19 + (uVar27 >> 3));
      uVar42 = uVar27 & 7;
    }
    local_238 = (uint)(byte)local_25c[6];
    bVar2 = local_25c[3];
    uVar27 = uVar14 + local_238;
    if (uVar21 <= uVar14 + local_238) {
      uVar27 = uVar21;
    }
    uVar14 = (byte)local_25c[5] + uVar27;
    uVar32 = *puVar18;
    if (uVar21 <= uVar14) {
      uVar14 = uVar21;
    }
    uVar44 = bVar2 + uVar14;
    uVar37 = uVar21;
    if (uVar44 <= uVar21) {
      uVar37 = uVar44;
    }
    uVar30 = *(uint *)((int)puVar19 + (uVar27 >> 3));
    bVar3 = local_25c[4];
    uVar44 = *(uint *)((int)puVar19 + (uVar37 >> 3));
    uVar32 = ((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8 |
              uVar32 >> 0x18) << uVar42) >> (0x20 - local_238 & 0xff);
    local_230 = bVar3 + uVar37;
    uVar27 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
              uVar30 >> 0x18) << (uVar27 & 7)) >> (0x20 - (byte)local_25c[5] & 0xff) & 0xff;
    if (uVar21 <= local_230) {
      local_230 = uVar21;
    }
    uVar42 = *(uint *)((int)puVar19 + (uVar14 >> 3));
    if (bVar40 == 0) {
      local_210 = *(int *)(iVar39 + 0x1e4);
      local_228 = (local_210 * 3 + 1) / 3;
      local_1b0[local_264] = local_228;
      if (local_210 * 3 < 0x1af) {
        local_218 = local_228 * 2;
        local_214 = 0x28 - local_228;
      }
      else {
        av_log(param_1,0x18,"pitch_delay_int %d is too large\n");
        local_228 = 0x8f;
        local_1b0[local_264] = 0x8f;
        local_238 = (uint)(byte)local_25c[6];
        local_218 = 0x11e;
        local_214 = -0x67;
      }
      iVar11 = 1 << local_238;
      local_238 = 0;
      uVar27 = (uint)*(ushort *)(iVar39 + 0x524) * 0x7c4d + 0x3619 & 0xffff;
      uVar32 = iVar11 - 1U & uVar27;
      uVar27 = uVar27 * 0x7c4d + 0x3619;
      *(short *)(iVar39 + 0x524) = (short)uVar27;
      uVar27 = uVar27 & 0xff;
    }
    else {
      if (local_264 == 0) {
        if (!bVar9) {
          iVar11 = FUN_00077b70(uVar22 & 0xff);
          goto LAB_0010a2a4;
        }
        local_210 = *(int *)(iVar39 + 0x1e4);
        iVar11 = local_210 * 3;
        local_238 = local_264;
      }
      else {
        iVar11 = *(int *)(iVar39 + 0x1e4) + -5;
        if (0x85 < iVar11) {
          iVar11 = 0x86;
        }
        if (iVar11 < 0x14) {
          iVar11 = 0x14;
        }
        if (local_24c == 0) {
          iVar11 = FUN_00077ba4();
        }
        else {
          iVar11 = FUN_00077b80(uVar22 & 0xff,iVar11);
        }
LAB_0010a2a4:
        local_210 = iVar11 / 3;
        local_238 = (iVar11 % 3) * 2;
      }
      local_228 = (iVar11 + 1) / 3;
      local_1b0[local_264] = local_228;
      if (iVar11 < 0x1af) {
        local_218 = local_228 * 2;
        local_214 = 0x28 - local_228;
      }
      else {
        av_log(param_1,0x18,"pitch_delay_int %d is too large\n");
        local_228 = 0x8f;
        local_1b0[local_264] = 0x8f;
        local_218 = 0x11e;
        local_214 = -0x67;
      }
    }
    memset(asStack_17c,0,0x50);
    if (local_24c == 0) {
      FUN_00077e18(asStack_17c,&DAT_003f35bc,&DAT_003f359c,uVar32,uVar27,3,3);
    }
    else {
      FUN_00077e18(asStack_17c,&DAT_003f35ec,&DAT_003f35cc,uVar32,uVar27,local_24c,4);
    }
    local_218 = local_218 + (int)asStack_17c;
    iVar11 = (int)*(short *)(iVar39 + 0x508);
    if (0x32d8 < iVar11) {
      iVar11 = 0x32d9;
    }
    if (iVar11 < 0xccd) {
      iVar11 = 0xccd;
    }
    FUN_00078044(local_218,local_218,asStack_17c,0x4000,iVar11,0,0xe,local_214);
    memmove((void *)(iVar39 + 0x50a),(void *)(iVar39 + 0x508),10);
    *(short *)(iVar39 + 0x516) = *(short *)(iVar39 + 0x514);
    if (bVar40 == 0) {
      *(short *)(iVar39 + 0x514) = (short)(*(short *)(iVar39 + 0x514) * 0x7d7 >> 0xb);
      *(short *)(iVar39 + 0x508) = (short)(*(short *)(iVar39 + 0x508) * 0x7333 >> 0xf);
      iVar16 = 0;
    }
    else {
      uVar14 = ((uVar42 << 0x18 | (uVar42 >> 8 & 0xff) << 0x10 | (uVar42 >> 0x10 & 0xff) << 8 |
                uVar42 >> 0x18) << (uVar14 & 7)) >> (0x20 - bVar2 & 0xff) & 0xff;
      uVar27 = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 | (uVar44 >> 0x10 & 0xff) << 8 |
                uVar44 >> 0x18) << (uVar37 & 7)) >> (0x20 - bVar3 & 0xff) & 0xff;
      if (local_24c == 0) {
        iVar11 = uVar14 * 4;
        iVar33 = uVar27 * 4;
        iVar16 = (int)*(short *)(&DAT_0043f24a + iVar11) + (int)*(short *)(&DAT_0043f26a + iVar33);
        *(short *)(iVar39 + 0x508) =
             *(short *)(&DAT_0043f248 + iVar11) + *(short *)(&DAT_0043f268 + iVar33);
      }
      else {
        iVar11 = uVar14 * 4;
        iVar33 = uVar27 * 4;
        iVar16 = (int)*(short *)(&DAT_0043f20a + iVar11) + (int)*(short *)(&DAT_0043f22a + iVar33);
        *(short *)(iVar39 + 0x508) =
             *(short *)(&DAT_0043f208 + iVar11) + *(short *)(&DAT_0043f228 + iVar33);
        if (iVar16 < 0x400) {
          iVar16 = 0x400;
        }
        iVar16 = iVar16 >> 1;
      }
      uVar10 = FUN_00077c34(iVar39,iVar16,asStack_17c,&DAT_000f892c,iVar39 + 0x2a4,&DAT_0043f2a8,
                            0x28,4);
      *(undefined2 *)(iVar39 + 0x514) = uVar10;
    }
    FUN_00077bd0(iVar39 + 0x2a4,iVar16,2,bVar40 == 0);
    iVar16 = local_264 * 0x50;
    FUN_00077958(*(int *)(iVar39 + 0x1e0) + iVar16,
                 *(int *)(iVar39 + 0x1e0) + (local_264 * 0x28 - local_210) * 2,&DAT_003f33b4,6,
                 local_238,10,0x28);
    iVar33 = *(int *)(iVar39 + 0x1e0) + iVar16;
    iVar11 = 0;
    if (*(short *)(iVar39 + 0x51c) == 0 && bVar40 == 0) {
LAB_00109c06:
      iVar15 = (int)*(short *)(iVar39 + 0x514);
    }
    else {
      iVar11 = (int)*(short *)(iVar39 + 0x508);
      iVar15 = 0;
      if (*(short *)(iVar39 + 0x51c) == 0 || bVar40 != 0) goto LAB_00109c06;
    }
    FUN_00078044(iVar33,iVar33,asStack_17c,iVar11,iVar15,0x2000,0xe,0x28);
    local_8c = *(undefined4 *)(iVar39 + 0x2ac);
    puVar28 = local_250 + 2;
    uStack_88 = *(undefined4 *)(iVar39 + 0x2b0);
    uStack_84 = *(undefined4 *)(iVar39 + 0x2b4);
    uStack_80 = *(undefined4 *)(iVar39 + 0x2b8);
    local_7c = *(undefined4 *)(iVar39 + 700);
    iVar11 = FUN_000af4f8(local_78,puVar28,*(int *)(iVar39 + 0x1e0) + iVar16,0x28,10,1,0,0x800);
    if (iVar11 != 0) {
      psVar12 = (short *)(iVar39 + 10);
      do {
        psVar12 = psVar12 + 1;
        *psVar12 = *psVar12 >> 2;
      } while (psVar12 != (short *)(iVar39 + 0x1de));
    }
    if (local_24c == 0) {
      FUN_000af4f8(local_78,puVar28,*(int *)(iVar39 + 0x1e0) + iVar16,0x28,10,0,0,0x800);
    }
    else {
      sVar4 = *(short *)(iVar39 + 0x514);
      iVar11 = (int)*(short *)(iVar39 + 0x51a);
      if ((int)*(short *)(iVar39 + 0x516) < (int)sVar4 >> 1) {
        uVar10 = 2;
        bVar8 = false;
        iVar11 = 2;
      }
      else {
        if (iVar11 < 1) {
          iVar11 = 1;
        }
        iVar11 = iVar11 + -1;
        uVar10 = (undefined2)iVar11;
        bVar8 = iVar11 == 0;
      }
      sVar13 = *(short *)(iVar39 + 0x508);
      *(undefined2 *)(iVar39 + 0x51a) = uVar10;
      if (sVar13 < 0x3999) {
        uVar27 = (uint)(0x2666 < sVar13);
        if (sVar13 < 0x2666) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
      }
      else {
        uVar27 = 2;
        uVar14 = 0;
      }
      if (*(short *)(iVar39 + 0x50a) < 0x2666) {
        uVar14 = uVar14 + 1;
      }
      if (*(short *)(iVar39 + 0x50c) < 0x2666) {
        uVar14 = uVar14 + 1;
      }
      if (*(short *)(iVar39 + 0x50e) < 0x2666) {
        uVar14 = uVar14 + 1;
      }
      if (*(short *)(iVar39 + 0x510) < 0x2666) {
        uVar14 = uVar14 + 1;
      }
      if (*(short *)(iVar39 + 0x512) < 0x2666) {
        uVar14 = uVar14 + 1;
      }
      if (uVar14 < 3) {
        bVar8 = false;
      }
      if (bVar8) {
        uVar27 = 0;
LAB_0010a392:
        if (*(short *)(iVar39 + 0x518) + 1 < (int)uVar27) {
          uVar27 = uVar27 - 1;
        }
      }
      else {
        if (iVar11 == 0) goto LAB_0010a392;
        if (uVar27 != 2) {
          uVar27 = uVar27 + 1;
        }
      }
      iVar11 = *(int *)(iVar39 + 0x1e0);
      *(short *)(iVar39 + 0x518) = (short)uVar27;
      FUN_000af3c0(local_dc,asStack_17c,&DAT_0043f2b0 + uVar27 * 0x50,0x28);
      psVar34 = (short *)(iVar11 + iVar16 + -2);
      psVar36 = &sStack_12e;
      psVar12 = &sStack_de;
      psVar41 = asStack_17c;
      do {
        psVar12 = psVar12 + 1;
        psVar43 = psVar41 + 1;
        psVar34 = psVar34 + 1;
        psVar36 = psVar36 + 1;
        *psVar36 = (*psVar34 + (short)((int)sVar4 * (int)*psVar12 + 0x2000 >> 0xe)) -
                   (short)((int)sVar4 * (int)*psVar41 + 0x2000 >> 0xe);
        psVar41 = psVar43;
      } while (psVar43 != local_12c);
      FUN_000af4f8(local_78,puVar28,psVar43,0x28,10,0,0,0x800);
    }
    iVar11 = 0;
    *(undefined4 *)(iVar39 + 0x2ac) = local_3c;
    *(undefined4 *)(iVar39 + 0x2b0) = uStack_38;
    *(undefined4 *)(iVar39 + 0x2b4) = uStack_34;
    *(undefined4 *)(iVar39 + 0x2b8) = uStack_30;
    *(undefined4 *)(iVar39 + 700) = local_2c;
    psVar12 = (short *)((int)&local_7c + 2);
    do {
      psVar12 = psVar12 + 1;
      uVar27 = (uint)*psVar12;
      if ((int)uVar27 < 0) {
        uVar27 = -uVar27;
      }
      iVar11 = iVar11 + (uVar27 & 0xffff);
    } while (psVar12 != (short *)((int)&local_2c + 2));
    FUN_0010aa6c(iVar39,iVar39 + 0x51e,&local_1b4,local_250,local_1b0[0],iVar39 + 0x2c0,
                 iVar39 + 0x440,iVar39 + 0x4a4,local_78,0x28);
    iVar33 = 0;
    psVar12 = (short *)((int)&local_7c + 2);
    do {
      psVar12 = psVar12 + 1;
      uVar27 = (uint)*psVar12;
      if ((int)uVar27 < 0) {
        uVar27 = -uVar27;
      }
      iVar33 = iVar33 + (uVar27 & 0xffff);
    } while ((short *)((int)&local_2c + 2) != psVar12);
    uVar17 = FUN_0010afa0(iVar11,iVar33,local_78,0x28,(int)*(short *)(iVar39 + 0x520));
    *(undefined4 *)(iVar39 + 0x520) = uVar17;
    if (bVar40 == 0) {
      iVar11 = *(int *)(iVar39 + 0x1e4);
      local_7c = *(undefined4 *)(iVar39 + 0x534);
      if (0x8d < iVar11) {
        iVar11 = 0x8e;
      }
      *(int *)(iVar39 + 0x1e4) = iVar11 + 1;
    }
    else {
      local_7c = *(undefined4 *)(iVar39 + 0x534);
      *(int *)(iVar39 + 0x1e4) = local_228;
    }
    FUN_00077a60(local_22c,iVar39 + 0x52c,local_78,0x28);
    *(undefined4 *)(iVar39 + 0x534) = local_2c;
    local_250 = local_250 + 0x16;
    local_22c = local_22c + 0x50;
    if (local_264 != 0) {
      *(short *)(iVar39 + 0x51c) = (short)local_1b4;
      memmove((void *)(iVar39 + 0xc),(void *)(iVar39 + 0xac),0x134);
      *param_3 = 1;
      return iVar25;
    }
    local_264 = 1;
    iVar11 = 1;
  } while( true );
}
