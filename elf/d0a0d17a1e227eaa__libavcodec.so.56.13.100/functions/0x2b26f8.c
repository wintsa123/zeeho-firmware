// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003e7a88、FUN_003e7d00、LZCOUNT、FUN_002b0abc、memcpy，操作全局量 DAT_004e7980、DAT_004e7982，根据条件分支处理，包含循环遍历。
// 名称：FUN_002b26f8
// 地址：0x2b26f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002b26f8(int param_1,int *param_2,int *param_3,int *param_4,void *param_5,int *param_6,
                 undefined4 *param_7,int param_8)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined **ppuVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  ushort *puVar9;
  byte *pbVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  short *psVar15;
  short sVar16;
  size_t __n;
  int iVar17;
  uint uVar18;
  short *psVar19;
  int iVar20;
  char cVar21;
  int unaff_r5;
  int *piVar22;
  int *piVar23;
  short sVar24;
  int iVar25;
  uint uVar26;
  char *pcVar27;
  int iVar28;
  ushort *puVar29;
  ushort *puVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  bool bVar34;
  int local_e8;
  int local_d4;
  undefined *local_c4;
  undefined *local_c0;
  size_t local_bc;
  int local_b8;
  undefined *local_b4;
  undefined *local_b0;
  int local_ac;
  char local_98 [14];
  short sStack_8a;
  short local_88 [21];
  short local_5e;
  short local_5c;
  short local_5a;
  short local_58;
  short local_56;
  short local_54;
  short local_52;
  short local_50;
  short local_4e;
  short local_4c;
  short local_4a;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  short local_40;
  short local_3e;
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;

  bVar34 = *(int *)(param_1 + 0x20) != 0;
  if (bVar34) {
    iVar31 = 0x10;
  }
  else {
    iVar31 = 10;
  }
  *param_6 = iVar31;
  iVar20 = *(int *)(param_1 + 0x20);
  iVar28 = param_3[9];
  if (bVar34) {
    local_b8 = 0x1e;
    __n = 0x20;
    iVar17 = 0xf;
    local_bc = 0x40;
  }
  else {
    local_b8 = 0x12;
    __n = 0x14;
    iVar17 = 9;
    local_bc = 0x28;
  }
  uVar26 = (uint)(ushort)(&DAT_004e7980)[iVar20 * 0x42 + param_8 * 0x21];
  iVar5 = FUN_003e7a88(iVar28,uVar26);
  iVar25 = param_3[10];
  iVar6 = FUN_003e7a88(iVar25,iVar5);
  if (uVar26 < iVar6 + 1U) {
    uVar32 = 0;
  }
  else {
    uVar32 = uVar26 - (iVar6 + 1U);
  }
  if (uVar32 < (ushort)(&DAT_004e7982)[iVar20 * 0x42 + param_8 * 0x21]) {
    local_c0 = &DAT_004e7604;
    iVar6 = iVar5 * (uVar26 - (ushort)(&DAT_004e7982)[iVar20 * 0x42 + param_8 * 0x21]);
    local_c4 = &DAT_004e7804;
    local_e8 = 0;
    uVar26 = iVar25 - iVar6;
    param_3[10] = uVar26;
  }
  else {
    iVar12 = 0;
    puVar30 = &DAT_004e7982 + iVar20 * 0x42 + param_8 * 0x21;
    do {
      iVar6 = iVar12;
      puVar30 = puVar30 + 1;
      uVar7 = (uint)*puVar30;
      iVar12 = iVar6 + 1;
    } while (uVar7 <= uVar32);
    uVar32 = (uint)(ushort)(&DAT_004e7982 + iVar20 * 0x42 + param_8 * 0x21)[iVar6];
    iVar6 = iVar5 * (uVar26 - uVar7);
    uVar26 = iVar25 - iVar6;
    param_3[10] = uVar26;
    cVar21 = (char)iVar12;
    if (uVar32 != 0) {
      local_e8 = (int)cVar21;
      uVar32 = iVar5 * (uVar7 - uVar32);
      local_c4 = &DAT_004e7804 + local_e8 * 10;
      local_c0 = &DAT_004e7604 + local_e8 * 0x10;
      goto LAB_002b27fa;
    }
    local_e8 = (int)cVar21;
    local_c4 = &DAT_004e7804 + local_e8 * 10;
    local_c0 = &DAT_004e7604 + local_e8 * 0x10;
  }
  uVar32 = iVar28 - iVar6;
LAB_002b27fa:
  param_3[9] = uVar32;
  if (uVar32 < 0x800001) {
    iVar28 = param_3[0xb];
    uVar7 = param_3[2];
    do {
      iVar28 = iVar28 + 8;
      uVar33 = uVar7 & 7;
      uVar13 = uVar7 + 8;
      uVar32 = uVar32 * 0x100;
      uVar18 = *(uint *)(*param_3 + (uVar7 >> 3));
      param_3[0xb] = iVar28;
      uVar7 = uVar13;
      if ((uint)param_3[4] <= uVar13) {
        uVar7 = param_3[4];
      }
      param_3[9] = uVar32;
      param_3[2] = uVar7;
      uVar26 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                uVar18 >> 0x18) << uVar33) >> 0x18 ^ 0xff | (uVar26 & 0x7fffff) << 8;
      param_3[10] = uVar26;
    } while (uVar32 < 0x800001);
  }
  local_b4 = &DAT_004e7500;
  pbVar10 = &UNK_004e7c88 + local_e8 * 10;
  local_b0 = &DAT_004e7500;
  pbVar8 = &UNK_004e7a88 + local_e8 * 0x10;
  pcVar27 = local_98;
  local_ac = iVar31;
  if (iVar20 == 0) goto LAB_002b29b2;
LAB_002b28ba:
  bVar1 = *pbVar8;
  do {
    iVar6 = (uint)bVar1 * 0x14;
    uVar7 = (uint)*(ushort *)(&DAT_004e7dc8 + iVar6);
    iVar28 = FUN_003e7a88(uVar32,uVar7);
    iVar5 = FUN_003e7a88(uVar26,iVar28);
    if (uVar7 < iVar5 + 1U) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar7 - (iVar5 + 1U);
    }
    if (uVar13 < *(ushort *)(&UNK_004e7dca + iVar6)) {
      cVar21 = -4;
      iVar5 = iVar28 * (uVar7 - *(ushort *)(&UNK_004e7dca + iVar6));
      param_3[10] = uVar26 - iVar5;
LAB_002b29ca:
      uVar32 = uVar32 - iVar5;
    }
    else {
      puVar30 = (ushort *)(&UNK_004e7dca + iVar6);
      iVar25 = 0;
      do {
        iVar5 = iVar25;
        puVar30 = puVar30 + 1;
        uVar18 = (uint)*puVar30;
        iVar25 = iVar5 + 1;
      } while (uVar18 <= uVar13);
      uVar13 = (uint)*(ushort *)((int)(&UNK_004e7dca + iVar6) + iVar5 * 2);
      iVar5 = iVar28 * (uVar7 - uVar18);
      param_3[10] = uVar26 - iVar5;
      cVar21 = (char)iVar25;
      if (uVar13 == 0) {
        cVar21 = cVar21 + -4;
        goto LAB_002b29ca;
      }
      cVar21 = cVar21 + -4;
      uVar32 = iVar28 * (uVar18 - uVar13);
    }
    param_3[9] = uVar32;
    if (uVar32 < 0x800001) {
      iVar28 = param_3[0xb];
      uVar7 = param_3[10];
      uVar26 = param_3[2];
      do {
        iVar28 = iVar28 + 8;
        uVar33 = uVar26 & 7;
        uVar13 = uVar26 + 8;
        uVar32 = uVar32 * 0x100;
        uVar18 = *(uint *)(*param_3 + (uVar26 >> 3));
        param_3[0xb] = iVar28;
        uVar26 = uVar13;
        if ((uint)param_3[4] <= uVar13) {
          uVar26 = param_3[4];
        }
        param_3[9] = uVar32;
        param_3[2] = uVar26;
        uVar7 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18) << uVar33) >> 0x18 ^ 0xff | (uVar7 & 0x7fffff) << 8;
        param_3[10] = uVar7;
      } while (uVar32 < 0x800001);
    }
    *pcVar27 = cVar21;
    if (cVar21 == -4) {
      iVar5 = param_3[10];
      uVar26 = uVar32 >> 8;
      iVar28 = FUN_003e7a88(iVar5);
      uVar7 = iVar28 + 1;
      if (0xff < uVar7) {
        uVar7 = 0x100;
      }
      if (0x100 - uVar7 < 0x9c) {
        iVar28 = uVar26 * 100;
        param_3[10] = iVar5 + uVar26 * -100;
LAB_002b3318:
        uVar26 = uVar32 - iVar28;
      }
      else {
        puVar30 = &DAT_004e804c;
        iVar6 = 0;
        do {
          iVar25 = iVar6;
          uVar13 = (uint)*puVar30;
          iVar6 = iVar25 + 1;
          puVar30 = puVar30 + 1;
        } while (uVar13 <= 0x100 - uVar7);
        iVar28 = uVar26 * (0x100 - uVar13);
        uVar2 = (&DAT_004e804a)[iVar25];
        param_3[10] = iVar5 - iVar28;
        cVar21 = (char)iVar6;
        if (uVar2 == 0) {
          cVar21 = -4 - cVar21;
          goto LAB_002b3318;
        }
        cVar21 = -4 - cVar21;
        uVar26 = uVar26 * (uVar13 - uVar2);
      }
      param_3[9] = uVar26;
      if (uVar26 < 0x800001) {
        iVar28 = param_3[0xb];
        uVar7 = param_3[10];
        uVar32 = param_3[2];
        do {
          iVar28 = iVar28 + 8;
          uVar33 = uVar32 & 7;
          uVar13 = uVar32 + 8;
          uVar26 = uVar26 * 0x100;
          uVar18 = *(uint *)(*param_3 + (uVar32 >> 3));
          param_3[0xb] = iVar28;
          uVar32 = uVar13;
          if ((uint)param_3[4] <= uVar13) {
            uVar32 = param_3[4];
          }
          param_3[9] = uVar26;
          param_3[2] = uVar32;
          uVar7 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                   uVar18 >> 0x18) << uVar33) >> 0x18 ^ 0xff | (uVar7 & 0x7fffff) << 8;
          param_3[10] = uVar7;
        } while (uVar26 < 0x800001);
      }
LAB_002b2a98:
      *pcVar27 = cVar21;
    }
    else if (cVar21 == '\x04') {
      iVar5 = param_3[10];
      uVar7 = uVar32 >> 8;
      iVar28 = FUN_003e7a88(iVar5,uVar7);
      uVar26 = iVar28 + 1;
      if (0xff < uVar26) {
        uVar26 = 0x100;
      }
      if (0x100 - uVar26 < 0x9c) {
        iVar28 = uVar7 * 100;
        param_3[10] = iVar5 + uVar7 * -100;
LAB_002b332a:
        uVar7 = uVar32 - iVar28;
      }
      else {
        puVar30 = (ushort *)(local_b4 + 0xb4c);
        iVar28 = 0;
        do {
          iVar6 = iVar28;
          uVar13 = (uint)*puVar30;
          puVar30 = puVar30 + 1;
          iVar28 = iVar6 + 1;
        } while (uVar13 <= 0x100 - uVar26);
        iVar28 = uVar7 * (0x100 - uVar13);
        uVar2 = *(ushort *)(local_b0 + iVar6 * 2 + 0xb4a);
        param_3[10] = iVar5 - iVar28;
        if (uVar2 == 0) {
          cVar21 = (char)iVar6 + '\x05';
          goto LAB_002b332a;
        }
        cVar21 = (char)iVar6 + '\x05';
        uVar7 = uVar7 * (uVar13 - uVar2);
      }
      param_3[9] = uVar7;
      if (0x800000 < uVar7) goto LAB_002b2a98;
      iVar28 = param_3[0xb];
      uVar32 = param_3[10];
      uVar26 = param_3[2];
      do {
        iVar28 = iVar28 + 8;
        uVar33 = uVar26 & 7;
        uVar13 = uVar26 + 8;
        uVar7 = uVar7 * 0x100;
        uVar18 = *(uint *)(*param_3 + (uVar26 >> 3));
        param_3[0xb] = iVar28;
        uVar26 = uVar13;
        if ((uint)param_3[4] <= uVar13) {
          uVar26 = param_3[4];
        }
        param_3[9] = uVar7;
        param_3[2] = uVar26;
        uVar32 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                  uVar18 >> 0x18) << uVar33) >> 0x18 ^ 0xff | (uVar32 & 0x7fffff) << 8;
        param_3[10] = uVar32;
      } while (uVar7 < 0x800001);
      *pcVar27 = cVar21;
    }
    iVar28 = local_ac;
    pcVar27 = pcVar27 + 1;
    pbVar8 = pbVar8 + 1;
    pbVar10 = pbVar10 + 1;
    if (pcVar27 == local_98 + iVar31) {
      if (iVar20 == 0) {
        iVar31 = iVar17 + 1;
        psVar11 = local_88 + iVar17 + 1;
        pcVar27 = local_98 + iVar17;
        do {
          iVar5 = (int)*pcVar27;
          sVar24 = (short)(iVar5 << 10);
          sVar16 = sVar24 + 0x66;
          if ((iVar5 < 0) || (sVar16 = sVar24 + -0x66, iVar5 != 0)) {
            psVar11[-1] = sVar16;
          }
          else {
            sVar16 = 0;
            psVar11[-1] = 0;
          }
          psVar14 = psVar11 + -1;
          sVar16 = (short)((uint)(sVar16 * 0x2e14) >> 0x10);
          *psVar14 = sVar16;
          if (iVar31 < local_ac) {
            *psVar14 = sVar16 + (short)((uint)((int)(short)(ushort)(byte)(&UNK_004e8178)
                                                                         [(uint)(byte)(&UNK_004e8058
                                                                                      )[iVar17 +
                                                  local_e8 * 9] * 9 + iVar17] * (int)*psVar11) >> 8)
            ;
          }
          bVar34 = iVar17 != 0;
          iVar31 = iVar17;
          psVar11 = psVar14;
          iVar17 = iVar17 + -1;
          pcVar27 = pcVar27 + -1;
        } while (bVar34);
      }
      else {
        psVar11 = local_88 + iVar17 + 1;
        iVar31 = iVar17 + 1;
        pcVar27 = local_98 + iVar17;
        do {
          cVar21 = *pcVar27;
          sVar16 = cVar21 * 0x400 + 0x66;
          if ((cVar21 < '\0') || (sVar16 = cVar21 * 0x400 + -0x66, cVar21 != '\0')) {
            iVar5 = (int)sVar16;
            psVar11[-1] = sVar16;
          }
          else {
            iVar5 = 0;
            psVar11[-1] = 0;
          }
          sVar16 = (short)((uint)(iVar5 * 0x2666) >> 0x10);
          psVar11[-1] = sVar16;
          if (iVar31 < local_ac) {
            psVar11[-1] = sVar16 + (short)((uint)((int)(short)(ushort)(byte)(&UNK_004e836c)
                                                                            [(uint)(byte)(&
                                                  UNK_004e818c)[iVar17 + local_e8 * 0xf] * 0xf +
                                                  iVar17] * (int)*psVar11) >> 8);
          }
          psVar11 = psVar11 + -1;
          bVar34 = iVar17 != 0;
          iVar31 = iVar17;
          iVar17 = iVar17 + -1;
          pcVar27 = pcVar27 + -1;
        } while (bVar34);
      }
      psVar11 = &sStack_8a;
      ppuVar4 = &local_c4;
      if (iVar20 != 0) {
        ppuVar4 = &local_c0;
      }
      puVar30 = (ushort *)(local_88 + 0xf);
      iVar31 = 1;
      pbVar8 = *ppuVar4 + -1;
      do {
        uVar26 = (uint)pbVar8[1];
        if (iVar31 == 1) {
          uVar32 = uVar26;
LAB_002b2cd6:
          uVar7 = (uint)pbVar8[2];
        }
        else {
          uVar7 = 0x100;
          uVar32 = uVar26 - *pbVar8;
          if (iVar31 < iVar28) goto LAB_002b2cd6;
        }
        iVar17 = FUN_003e7d00(0x400,uVar7 - uVar26);
        iVar5 = FUN_003e7d00(0x400,uVar32);
        psVar11 = psVar11 + 1;
        uVar7 = (iVar17 + iVar5) * 0x10000;
        uVar32 = -LZCOUNT(uVar7 | 1) + 0x1f;
        if (uVar7 != 0) {
          uVar32 = -LZCOUNT(uVar7 | 1) + 0x20;
        }
        if ((uVar32 & 1) == 0) {
          iVar17 = 0xb486;
        }
        else {
          iVar17 = 0x8000;
        }
        iVar17 = iVar17 >> ((int)(0x20 - uVar32) >> 1 & 0xffU);
        iVar17 = FUN_003e7d00((int)*psVar11 << 0xe,
                              iVar17 + ((int)(iVar17 * ((int)uVar7 >> (uVar32 - 8 & 0xff) & 0x7fU) *
                                             0xd5) >> 0x10));
        iVar17 = uVar26 * 0x80 + iVar17;
        if (0x7ffe < iVar17) {
          iVar17 = 0x7fff;
        }
        puVar30 = puVar30 + 1;
        *puVar30 = (ushort)iVar17 & ~(ushort)(iVar17 >> 0x1f);
        bVar34 = iVar28 <= iVar31;
        iVar31 = iVar31 + 1;
        pbVar8 = pbVar8 + 1;
        if (bVar34) {
          if (iVar20 == 0) {
            uVar26 = 0xfa;
            local_d4 = 0xfa;
            puVar30 = &DAT_004e7968;
          }
          else {
            uVar26 = 100;
            local_d4 = 100;
            puVar30 = (ushort *)&UNK_004e7944;
          }
          psVar11 = local_88 + 0x10;
          iVar31 = 0x14;
          psVar14 = (short *)(local_b8 + (int)psVar11);
          do {
            iVar17 = 0;
            iVar20 = 0;
            puVar9 = (ushort *)(local_88 + 0xf);
            uVar32 = uVar26;
            puVar29 = puVar30;
LAB_002b2d58:
            iVar5 = iVar20;
LAB_002b2d30:
            iVar25 = (int)(short)puVar9[1];
            iVar6 = iVar17;
            while( true ) {
              puVar9 = puVar9 + 1;
              iVar17 = (iVar25 - iVar5) - uVar32;
              if (iVar17 < iVar6) {
                unaff_r5 = iVar20;
              }
              else {
                iVar17 = iVar6;
              }
              iVar20 = iVar20 + 1;
              if (iVar20 == iVar28 + 1) break;
              puVar29 = puVar29 + 1;
              uVar32 = (uint)*puVar29;
              if (iVar20 == 0) goto LAB_002b2d58;
              iVar5 = (int)(short)*puVar9;
              if (iVar28 != iVar20) goto LAB_002b2d30;
              iVar25 = 0x8000;
              iVar6 = iVar17;
            }
            if (iVar17 == 0) goto LAB_002b335a;
            sVar16 = (short)uVar26;
            if (unaff_r5 == 0) {
              local_88[0x10] = sVar16;
            }
            else if (iVar28 == unaff_r5) {
              *psVar14 = -0x8000 - *(ushort *)(__n + (int)puVar30);
            }
            else {
              iVar20 = 0;
              uVar32 = uVar26;
              puVar29 = puVar30;
              while( true ) {
                puVar29 = puVar29 + 1;
                iVar20 = iVar20 + uVar32;
                if (puVar30 + unaff_r5 == puVar29) break;
                uVar32 = (uint)*puVar29;
              }
              uVar2 = puVar30[unaff_r5];
              uVar3 = uVar2 >> 1;
              iVar20 = iVar20 + (uint)uVar3;
              if (unaff_r5 < iVar28) {
                iVar17 = unaff_r5 - (iVar28 + -1);
                iVar5 = 0x8000 - (uint)uVar2;
              }
              else {
                iVar17 = 0x8000;
                iVar5 = unaff_r5;
              }
              if (unaff_r5 < iVar28) {
                iVar17 = (uint)uVar2 * iVar17 + iVar5;
              }
              iVar17 = iVar17 - (uint)uVar3;
              iVar5 = ((int)psVar11[unaff_r5 + -1] + (int)psVar11[unaff_r5] & 1U) +
                      ((int)psVar11[unaff_r5 + -1] + (int)psVar11[unaff_r5] >> 1);
              if (iVar5 < iVar20) {
                iVar5 = iVar20;
              }
              if (iVar5 < iVar17) {
                sVar24 = (short)iVar5 - uVar3;
              }
              else {
                sVar24 = (short)iVar17 - uVar3;
              }
              psVar11[unaff_r5 + -1] = sVar24;
              psVar11[unaff_r5] = uVar2 + sVar24;
            }
            iVar31 = iVar31 + -1;
            if (iVar31 == 0) {
              iVar20 = iVar28 + -2;
              iVar31 = -1;
              psVar15 = psVar11;
              do {
                sVar24 = psVar15[1];
                iVar17 = iVar31 + 1;
                if (sVar24 < *psVar15) {
                  psVar15[1] = *psVar15;
                  psVar19 = psVar11;
                  if (iVar31 != -1) {
                    if (psVar15[-1] <= sVar24) goto LAB_002b373c;
                    iVar5 = iVar31 + -1;
                    *psVar15 = psVar15[-1];
                    if (iVar31 != 0) {
                      if (sVar24 < psVar15[-2]) {
                        iVar5 = iVar31 + -2;
                        psVar15[-1] = psVar15[-2];
                        if (iVar31 != 1) {
                          if (psVar15[-3] <= sVar24) goto LAB_002b374c;
                          iVar5 = iVar31 + -3;
                          psVar15[-2] = psVar15[-3];
                          if (iVar31 != 2) {
                            if (psVar15[-4] <= sVar24) goto LAB_002b374c;
                            iVar5 = iVar31 + -4;
                            psVar15[-3] = psVar15[-4];
                            if (iVar31 != 3) {
                              if (psVar15[-5] <= sVar24) goto LAB_002b374c;
                              iVar5 = iVar31 + -5;
                              psVar15[-4] = psVar15[-5];
                              if (iVar31 != 4) {
                                if (psVar15[-6] <= sVar24) goto LAB_002b374c;
                                iVar5 = iVar31 + -6;
                                psVar15[-5] = psVar15[-6];
                                if (iVar31 != 5) {
                                  if (psVar15[-7] <= sVar24) goto LAB_002b374c;
                                  iVar5 = iVar31 + -7;
                                  psVar15[-6] = psVar15[-7];
                                  if (iVar31 != 6) {
                                    if (psVar15[-8] <= sVar24) goto LAB_002b374c;
                                    iVar5 = iVar31 + -8;
                                    psVar15[-7] = psVar15[-8];
                                    if (iVar31 != 7) {
                                      if (psVar15[-9] <= sVar24) goto LAB_002b374c;
                                      iVar5 = iVar31 + -9;
                                      psVar15[-8] = psVar15[-9];
                                      if (iVar31 != 8) {
                                        if (psVar15[-10] <= sVar24) goto LAB_002b374c;
                                        iVar5 = iVar31 + -10;
                                        psVar15[-9] = psVar15[-10];
                                        if (iVar31 != 9) {
                                          if (psVar15[-0xb] <= sVar24) goto LAB_002b374c;
                                          iVar5 = iVar31 + -0xb;
                                          psVar15[-10] = psVar15[-0xb];
                                          if (iVar31 != 10) {
                                            if (psVar15[-0xc] <= sVar24) goto LAB_002b374c;
                                            iVar5 = iVar31 + -0xc;
                                            psVar15[-0xb] = psVar15[-0xc];
                                            if (iVar31 != 0xb) {
                                              if (psVar15[-0xd] <= sVar24) goto LAB_002b374c;
                                              iVar5 = iVar31 + -0xd;
                                              psVar15[-0xc] = psVar15[-0xd];
                                              if (iVar31 != 0xc) {
                                                if (psVar15[-0xe] <= sVar24) goto LAB_002b374c;
                                                psVar15[-0xd] = psVar15[-0xe];
                                                if (iVar31 != 0xd) {
                                                  iVar31 = iVar31 + -0xe;
                                                  if (psVar15[-0xf] <= sVar24) goto LAB_002b373c;
                                                  psVar15[-0xe] = psVar15[-0xf];
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
LAB_002b374c:
                        psVar19 = psVar11 + iVar5 + 1;
                      }
                    }
                  }
                }
                else {
                  iVar31 = iVar17;
LAB_002b373c:
                  psVar19 = psVar11 + iVar31 + 1;
                }
                *psVar19 = sVar24;
                iVar31 = iVar17;
                psVar15 = psVar15 + 1;
              } while (iVar20 != iVar17);
              iVar31 = (int)local_88[0x10];
              uVar2 = puVar30[1];
              iVar17 = (int)local_88[0x11];
              if (iVar31 < local_d4) {
                iVar31 = (int)sVar16;
                local_88[0x10] = sVar16;
              }
              iVar31 = iVar31 + (uint)uVar2;
              iVar5 = (int)local_88[0x12];
              sVar16 = (short)iVar31;
              if (iVar17 < iVar31) {
                local_88[0x11] = sVar16;
                iVar17 = (int)sVar16;
              }
              iVar31 = (int)local_88[0x13];
              sVar16 = (short)((uint)puVar30[2] + iVar17);
              if (iVar5 < (int)((uint)puVar30[2] + iVar17)) {
                local_88[0x12] = sVar16;
                iVar5 = (int)sVar16;
              }
              iVar17 = (int)local_88[0x14];
              sVar16 = (short)((uint)puVar30[3] + iVar5);
              if (iVar31 < (int)((uint)puVar30[3] + iVar5)) {
                local_88[0x13] = sVar16;
                iVar31 = (int)sVar16;
              }
              iVar5 = (int)local_5e;
              sVar16 = (short)((uint)puVar30[4] + iVar31);
              if (iVar17 < (int)((uint)puVar30[4] + iVar31)) {
                local_88[0x14] = sVar16;
                iVar17 = (int)sVar16;
              }
              iVar31 = (int)local_5c;
              sVar16 = (short)((uint)puVar30[5] + iVar17);
              if (iVar5 < (int)((uint)puVar30[5] + iVar17)) {
                local_5e = sVar16;
                iVar5 = (int)sVar16;
              }
              iVar17 = (int)local_5a;
              sVar16 = (short)((uint)puVar30[6] + iVar5);
              if (iVar31 < (int)((uint)puVar30[6] + iVar5)) {
                local_5c = sVar16;
                iVar31 = (int)sVar16;
              }
              iVar5 = (int)local_58;
              sVar16 = (short)((uint)puVar30[7] + iVar31);
              if (iVar17 < (int)((uint)puVar30[7] + iVar31)) {
                local_5a = sVar16;
                iVar17 = (int)sVar16;
              }
              sVar16 = (short)((uint)puVar30[8] + iVar17);
              if (iVar5 < (int)((uint)puVar30[8] + iVar17)) {
                local_58 = sVar16;
                iVar5 = (int)sVar16;
              }
              if ((int)local_56 < (int)((uint)puVar30[9] + iVar5)) {
                local_56 = (short)((uint)puVar30[9] + iVar5);
              }
              if (iVar28 != 10) {
                iVar17 = (int)local_54;
                iVar31 = (int)local_52;
                sVar16 = (short)((uint)puVar30[10] + (int)local_56);
                if (iVar17 < (int)((uint)puVar30[10] + (int)local_56)) {
                  local_54 = sVar16;
                  iVar17 = (int)sVar16;
                }
                iVar5 = (int)local_50;
                sVar16 = (short)((uint)puVar30[0xb] + iVar17);
                if (iVar31 < (int)((uint)puVar30[0xb] + iVar17)) {
                  local_52 = sVar16;
                  iVar31 = (int)sVar16;
                }
                iVar17 = (int)local_4e;
                sVar16 = (short)((uint)puVar30[0xc] + iVar31);
                if (iVar5 < (int)((uint)puVar30[0xc] + iVar31)) {
                  local_50 = sVar16;
                  iVar5 = (int)sVar16;
                }
                sVar16 = (short)((uint)puVar30[0xd] + iVar5);
                if (iVar17 < (int)((uint)puVar30[0xd] + iVar5)) {
                  local_4e = sVar16;
                  iVar17 = (int)sVar16;
                }
                if ((int)local_4c < (int)((uint)puVar30[0xe] + iVar17)) {
                  local_4c = (short)((uint)puVar30[0xe] + iVar17);
                }
                if ((iVar28 == 0x10) && ((int)local_4a < (int)((int)local_4c + (uint)puVar30[0xf])))
                {
                  local_4a = (short)((int)local_4c + (uint)puVar30[0xf]);
                }
              }
              iVar31 = 0x8000 - (uint)*(ushort *)(__n + (int)puVar30);
              if (iVar31 < *psVar14) {
                *psVar14 = (short)iVar31;
              }
              if ((int)((int)local_88[iVar28 + 0xf] - (uint)puVar30[iVar28 + -1]) <
                  (int)psVar11[iVar20]) {
                psVar11[iVar20] = (short)((int)local_88[iVar28 + 0xf] - (uint)puVar30[iVar28 + -1]);
              }
              if ((int)((int)local_88[iVar28 + 0xe] - (uint)puVar30[iVar28 + -2]) <
                  (int)psVar11[iVar28 + -3]) {
                psVar11[iVar28 + -3] =
                     (short)((int)local_88[iVar28 + 0xe] - (uint)puVar30[iVar28 + -2]);
              }
              if ((int)((int)local_88[iVar28 + 0xd] - (uint)puVar30[iVar28 + -3]) <
                  (int)psVar11[iVar28 + -4]) {
                psVar11[iVar28 + -4] =
                     (short)((int)local_88[iVar28 + 0xd] - (uint)puVar30[iVar28 + -3]);
              }
              if ((int)((int)local_88[iVar28 + 0xc] - (uint)puVar30[iVar28 + -4]) <
                  (int)psVar11[iVar28 + -5]) {
                psVar11[iVar28 + -5] =
                     (short)((int)local_88[iVar28 + 0xc] - (uint)puVar30[iVar28 + -4]);
              }
              if ((int)((int)local_88[iVar28 + 0xb] - (uint)puVar30[iVar28 + -5]) <
                  (int)psVar11[iVar28 + -6]) {
                psVar11[iVar28 + -6] =
                     (short)((int)local_88[iVar28 + 0xb] - (uint)puVar30[iVar28 + -5]);
              }
              if ((int)((int)local_88[iVar28 + 10] - (uint)puVar30[iVar28 + -6]) <
                  (int)psVar11[iVar28 + -7]) {
                psVar11[iVar28 + -7] =
                     (short)((int)local_88[iVar28 + 10] - (uint)puVar30[iVar28 + -6]);
              }
              if ((int)((int)local_88[iVar28 + 9] - (uint)puVar30[iVar28 + -7]) <
                  (int)psVar11[iVar28 + -8]) {
                psVar11[iVar28 + -8] =
                     (short)((int)local_88[iVar28 + 9] - (uint)puVar30[iVar28 + -7]);
              }
              if ((int)((int)local_88[iVar28 + 8] - (uint)puVar30[iVar28 + -8]) <
                  (int)psVar11[iVar28 + -9]) {
                psVar11[iVar28 + -9] =
                     (short)((int)local_88[iVar28 + 8] - (uint)puVar30[iVar28 + -8]);
              }
              if ((int)((int)local_88[iVar28 + 7] - (uint)puVar30[iVar28 + -9]) <
                  (int)psVar11[iVar28 + -10]) {
                psVar11[iVar28 + -10] =
                     (short)((int)local_88[iVar28 + 7] - (uint)puVar30[iVar28 + -9]);
              }
              if (iVar28 != 10) {
                if ((int)((int)local_88[iVar28 + 6] - (uint)puVar30[iVar28 + -10]) <
                    (int)psVar11[iVar28 + -0xb]) {
                  psVar11[iVar28 + -0xb] =
                       (short)((int)local_88[iVar28 + 6] - (uint)puVar30[iVar28 + -10]);
                }
                if ((int)((int)local_88[iVar28 + 5] - (uint)puVar30[iVar28 + -0xb]) <
                    (int)psVar11[iVar28 + -0xc]) {
                  psVar11[iVar28 + -0xc] =
                       (short)((int)local_88[iVar28 + 5] - (uint)puVar30[iVar28 + -0xb]);
                }
                if ((int)((int)local_88[iVar28 + 4] - (uint)puVar30[iVar28 + -0xc]) <
                    (int)psVar11[iVar28 + -0xd]) {
                  psVar11[iVar28 + -0xd] =
                       (short)((int)local_88[iVar28 + 4] - (uint)puVar30[iVar28 + -0xc]);
                }
                if ((int)((int)local_88[iVar28 + 3] - (uint)puVar30[iVar28 + -0xd]) <
                    (int)psVar11[iVar28 + -0xe]) {
                  psVar11[iVar28 + -0xe] =
                       (short)((int)local_88[iVar28 + 3] - (uint)puVar30[iVar28 + -0xd]);
                }
                if ((int)((int)local_88[iVar28 + 2] - (uint)puVar30[iVar28 + -0xe]) <
                    (int)psVar11[iVar28 + -0xf]) {
                  psVar11[iVar28 + -0xf] =
                       (short)((int)local_88[iVar28 + 2] - (uint)puVar30[iVar28 + -0xe]);
                }
                if ((iVar28 == 0x10) &&
                   (iVar31 = (int)local_88[0x11] - (uint)uVar2, iVar31 < local_88[0x10])) {
                  local_88[0x10] = (short)iVar31;
                }
              }
LAB_002b335a:
              *param_7 = 0;
              if (*(int *)(param_1 + 0xc) != 4) {
                *(undefined4 *)(param_1 + 0x18) = 4;
                FUN_002b0abc(psVar11,param_5,iVar28);
                goto LAB_00029d18;
              }
              uVar26 = param_3[9];
              iVar20 = param_3[10];
              uVar7 = uVar26 >> 8;
              iVar31 = FUN_003e7a88(iVar20,uVar7);
              uVar32 = iVar31 + 1;
              if (0xff < uVar32) {
                uVar32 = 0x100;
              }
              iVar31 = 4;
              if (0x100 - uVar32 < 0xd) {
                uVar26 = uVar26 + uVar7 * -0xf3;
                param_3[9] = uVar26;
                param_3[10] = iVar20 + uVar7 * -0xf3;
                if (uVar26 < 0x800001) {
                  iVar17 = 0;
                  goto LAB_002b33d6;
                }
                if (*param_2 != 0) {
                  *param_7 = 1;
                  goto LAB_002b370e;
                }
              }
              else {
                puVar30 = &DAT_004e8390;
                iVar17 = 0;
                do {
                  iVar5 = iVar17;
                  uVar13 = (uint)*puVar30;
                  iVar17 = iVar5 + 1;
                  puVar30 = puVar30 + 1;
                } while (uVar13 <= 0x100 - uVar32);
                iVar6 = uVar7 * (0x100 - uVar13);
                uVar2 = (&DAT_004e838e)[iVar5];
                param_3[10] = iVar20 - iVar6;
                if (uVar2 == 0) {
                  uVar26 = uVar26 - iVar6;
                }
                else {
                  uVar26 = uVar7 * (uVar13 - uVar2);
                }
                param_3[9] = uVar26;
                if (uVar26 < 0x800001) {
LAB_002b33d6:
                  iVar20 = param_3[0xb];
                  uVar7 = param_3[10];
                  uVar32 = param_3[2];
                  do {
                    iVar20 = iVar20 + 8;
                    uVar33 = uVar32 & 7;
                    uVar13 = uVar32 + 8;
                    uVar26 = uVar26 * 0x100;
                    uVar18 = *(uint *)(*param_3 + (uVar32 >> 3));
                    param_3[0xb] = iVar20;
                    uVar32 = uVar13;
                    if ((uint)param_3[4] <= uVar13) {
                      uVar32 = param_3[4];
                    }
                    param_3[9] = uVar26;
                    param_3[2] = uVar32;
                    uVar7 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                              (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar33) >> 0x18 ^
                            0xff | (uVar7 & 0x7fffff) << 8;
                    param_3[10] = uVar7;
                  } while (uVar26 < 0x800001);
                }
                if ((iVar17 != 4) && (*param_2 != 0)) {
                  *param_7 = 1;
                  if (iVar17 == 0) {
LAB_002b370e:
                    piVar22 = param_2 + 10;
                    do {
                      piVar23 = piVar22 + 4;
                      iVar31 = piVar22[1];
                      iVar20 = piVar22[2];
                      iVar17 = piVar22[3];
                      *param_4 = *piVar22;
                      param_4[1] = iVar31;
                      param_4[2] = iVar20;
                      param_4[3] = iVar17;
                      piVar22 = piVar23;
                      param_4 = param_4 + 4;
                    } while (piVar23 != param_2 + 0x1a);
                    iVar31 = 0;
                  }
                  else {
                    local_48 = (short)param_2[2] +
                               (short)(iVar17 * ((int)local_88[0x10] - (int)(short)param_2[2]) >> 2)
                    ;
                    local_46 = *(short *)((int)param_2 + 10) +
                               (short)(iVar17 * ((int)local_88[0x11] -
                                                (int)*(short *)((int)param_2 + 10)) >> 2);
                    local_44 = (short)param_2[3] +
                               (short)(iVar17 * ((int)local_88[0x12] - (int)(short)param_2[3]) >> 2)
                    ;
                    local_42 = *(short *)((int)param_2 + 0xe) +
                               (short)(iVar17 * ((int)local_88[0x13] -
                                                (int)*(short *)((int)param_2 + 0xe)) >> 2);
                    local_40 = (short)param_2[4] +
                               (short)(iVar17 * ((int)local_88[0x14] - (int)(short)param_2[4]) >> 2)
                    ;
                    local_3e = *(short *)((int)param_2 + 0x12) +
                               (short)(iVar17 * ((int)local_5e -
                                                (int)*(short *)((int)param_2 + 0x12)) >> 2);
                    local_3c = (short)param_2[5] +
                               (short)(iVar17 * ((int)local_5c - (int)(short)param_2[5]) >> 2);
                    local_3a = *(short *)((int)param_2 + 0x16) +
                               (short)(iVar17 * ((int)local_5a -
                                                (int)*(short *)((int)param_2 + 0x16)) >> 2);
                    local_38 = (short)param_2[6] +
                               (short)(iVar17 * ((int)local_58 - (int)(short)param_2[6]) >> 2);
                    local_36 = *(short *)((int)param_2 + 0x1a) +
                               (short)(iVar17 * ((int)local_56 -
                                                (int)*(short *)((int)param_2 + 0x1a)) >> 2);
                    if (iVar28 != 10) {
                      local_34 = (short)param_2[7] +
                                 (short)(iVar17 * ((int)local_54 - (int)(short)param_2[7]) >> 2);
                      local_30 = (short)param_2[8] +
                                 (short)(iVar17 * ((int)local_50 - (int)(short)param_2[8]) >> 2);
                      local_32 = *(short *)((int)param_2 + 0x1e) +
                                 (short)(iVar17 * ((int)local_52 -
                                                  (int)*(short *)((int)param_2 + 0x1e)) >> 2);
                      local_2e = *(short *)((int)param_2 + 0x22) +
                                 (short)(iVar17 * ((int)local_4e -
                                                  (int)*(short *)((int)param_2 + 0x22)) >> 2);
                      local_2c = (short)param_2[9] +
                                 (short)(iVar17 * ((int)local_4c - (int)(short)param_2[9]) >> 2);
                      if (iVar28 == 0x10) {
                        local_2a = *(short *)((int)param_2 + 0x26) +
                                   (short)(iVar17 * ((int)local_4a -
                                                    (int)*(short *)((int)param_2 + 0x26)) >> 2);
                      }
                    }
                    FUN_002b0abc(&local_48,param_4,iVar28);
                    iVar31 = iVar17;
                  }
                }
              }
              *(int *)(param_1 + 0x18) = iVar31;
              FUN_002b0abc(psVar11,param_5,iVar28);
LAB_00029d18:
              memcpy(param_2 + 2,psVar11,__n);
              memcpy(param_2 + 10,param_5,local_bc);
              return;
            }
          } while( true );
        }
      } while( true );
    }
    uVar32 = param_3[9];
    uVar26 = param_3[10];
    if (iVar20 != 0) goto LAB_002b28ba;
LAB_002b29b2:
    bVar1 = *pbVar10;
  } while( true );
}
