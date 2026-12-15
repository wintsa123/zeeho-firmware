// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、VectorSignedToFloat、SQRT、ABS、NAN，操作全局量 LAB_00066910、LAB_00066a8a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066868
// 地址：0x66868
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00066868(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *__src;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  byte *pbVar14;
  float *pfVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  uint in_fpscr;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float *local_294;
  float *local_290;
  float *local_28c;
  float *local_288;
  float *local_284;
  float *local_280;
  int local_27c;
  int local_278;
  float local_258 [129];

  piVar13 = *(int **)(param_1 + 0x28);
  __src = (float *)(param_2 * 0x247c + piVar13[0x387]);
  memset(local_258,0,0x200);
  if (*piVar13 < 0x7d01) {
    fVar27 = (float)VectorSignedToFloat(*piVar13,(byte)(in_fpscr >> 0x16) & 3);
    fVar27 = 100.0 - (fVar27 * 100.0) / 32000.0;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar27 < 50.0) {
      fVar27 = 50.0;
    }
  }
  else {
    fVar27 = 0.0;
  }
  iVar9 = param_4[4];
  if (iVar9 == 8) {
    local_27c = (*(int **)(param_1 + 0x18))[1];
    local_288 = (float *)(piVar13 + 0x1c7);
    fVar26 = 0.63;
    pbVar14 = *(byte **)(*(int *)(param_1 + 0x14) + 4);
    local_278 = 0x80;
LAB_00066910:
    if (0 < local_27c) {
      iVar10 = 0;
      iVar16 = 0;
      pfVar6 = __src;
      do {
        pbVar4 = pbVar14;
        pfVar8 = pfVar6;
        do {
          *pfVar8 = 0.0;
          fVar28 = 0.0;
          pbVar5 = pbVar4 + 1;
          if (*pbVar4 == 0) {
            fVar22 = 0.0;
          }
          else {
            pfVar11 = (float *)(param_3 + iVar10 * 4);
            iVar3 = 0;
            fVar29 = fVar28;
            do {
              iVar3 = iVar3 + 1;
              fVar29 = fVar29 + *pfVar11 * *pfVar11;
              *pfVar8 = fVar29;
              fVar22 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              fVar28 = fVar28 + SQRT(ABS(fVar22));
            } while (iVar3 < (int)(uint)*pbVar4);
            uVar20 = in_fpscr & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f |
                     (uint)(fVar29 == 0.0) << 0x1e;
            in_fpscr = uVar20 | (uint)NAN(fVar29) << 0x1c;
            bVar2 = (byte)(uVar20 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar22 = fVar28 * 0.0;
              fVar28 = fVar29;
            }
            else {
              fVar22 = (float)VectorUnsignedToFloat((uint)*pbVar4,(byte)(in_fpscr >> 0x16) & 3);
              fVar22 = fVar28 * SQRT(SQRT(fVar22 / fVar29));
              fVar28 = fVar29;
            }
          }
          pfVar8[3] = fVar22;
          pfVar8[1] = fVar28 * 0.001258925;
          iVar10 = iVar10 + (uint)*pbVar4;
          pbVar4 = pbVar5;
          pfVar8 = pfVar8 + 9;
        } while (pbVar5 != pbVar14 + local_27c);
        iVar16 = iVar16 + 0x10;
        pfVar6 = pfVar6 + 0x90;
      } while (iVar16 < local_278);
    }
    fVar22 = 0.0;
    local_28c = __src + local_27c * 9 + -9;
    iVar16 = 0;
    local_284 = local_258 + local_27c;
    local_280 = local_258 + 1;
    iVar10 = local_27c;
    fVar28 = fVar22;
    local_294 = __src;
    local_290 = __src;
    do {
      local_258[0] = *local_294;
      if (local_27c < 2) {
        if (-1 < local_27c + -2) goto LAB_00066a8a;
      }
      else {
        fVar30 = local_290[1];
        pfVar6 = local_288;
        pfVar8 = local_294;
        pfVar11 = local_280;
        fVar29 = local_280[-1];
        do {
          while( true ) {
            pfVar15 = pfVar8 + 9;
            fVar31 = fVar30 * pfVar6[0xb];
            fVar25 = *pfVar15;
            fVar30 = pfVar8[10];
            if (pfVar8[10] <= fVar31) {
              fVar30 = fVar31;
            }
            pfVar8[10] = fVar30;
            fVar29 = fVar29 * pfVar6[0xc];
            uVar20 = in_fpscr & 0xfffffff | (uint)(fVar25 < fVar29) << 0x1f |
                     (uint)(fVar25 == fVar29) << 0x1e;
            in_fpscr = uVar20 | (uint)(NAN(fVar25) || NAN(fVar29)) << 0x1c;
            bVar2 = (byte)(uVar20 >> 0x18);
            pfVar8 = pfVar15;
            if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
            *pfVar11 = fVar25;
            pfVar11 = pfVar11 + 1;
            pfVar6 = pfVar6 + 7;
            fVar29 = fVar25;
            if (pfVar15 == local_28c) goto LAB_00066a8a;
          }
          *pfVar11 = fVar29;
          pfVar11 = pfVar11 + 1;
          pfVar6 = pfVar6 + 7;
        } while (pfVar15 != local_28c);
LAB_00066a8a:
        pfVar6 = local_284 + -1;
        pfVar11 = local_28c + 9;
        fVar30 = local_290[local_27c * 9 + -8];
        pfVar8 = local_288 + local_27c * 7;
        iVar3 = local_27c + -2;
        fVar29 = *pfVar6;
        do {
          while( true ) {
            fVar31 = fVar30 * pfVar8[-0xc];
            fVar25 = pfVar6[-1];
            fVar30 = pfVar11[-0x11];
            if (pfVar11[-0x11] <= fVar31) {
              fVar30 = fVar31;
            }
            pfVar11[-0x11] = fVar30;
            fVar29 = fVar29 * pfVar8[-0xb];
            uVar20 = in_fpscr & 0xfffffff | (uint)(fVar25 < fVar29) << 0x1f |
                     (uint)(fVar25 == fVar29) << 0x1e;
            in_fpscr = uVar20 | (uint)(NAN(fVar25) || NAN(fVar29)) << 0x1c;
            bVar2 = (byte)(uVar20 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
            bVar19 = iVar3 == 0;
            pfVar6 = pfVar6 + -1;
            pfVar11 = pfVar11 + -9;
            pfVar8 = pfVar8 + -7;
            iVar3 = iVar3 + -1;
            fVar29 = fVar25;
            if (bVar19) goto LAB_00066b48;
          }
          bVar19 = iVar3 != 0;
          pfVar6 = pfVar6 + -1;
          *pfVar6 = fVar29;
          pfVar11 = pfVar11 + -9;
          pfVar8 = pfVar8 + -7;
          iVar3 = iVar3 + -1;
        } while (bVar19);
      }
LAB_00066b48:
      if (0 < local_27c) {
        iVar7 = *param_4;
        pfVar6 = local_294;
        iVar3 = iVar16;
        pfVar8 = local_288;
        do {
          while( true ) {
            fVar30 = *pfVar8;
            fVar29 = pfVar6[1];
            uVar20 = in_fpscr & 0xfffffff | (uint)(fVar29 < fVar30) << 0x1f |
                     (uint)(fVar29 == fVar30) << 0x1e;
            bVar2 = (byte)(uVar20 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar29) || NAN(fVar30))) {
              fVar29 = fVar30;
            }
            pfVar6[1] = fVar29;
            pfVar6[2] = fVar29;
            if ((iVar7 != 3) && (iVar16 != 0 || param_4[1] != 1)) {
              fVar25 = fVar29 * 0.01;
              fVar30 = __src[iVar3 * 9 + 0x482] + __src[iVar3 * 9 + 0x482];
              if (fVar29 <= fVar30) {
                fVar30 = fVar29;
              }
              uVar20 = in_fpscr & 0xfffffff | (uint)(fVar25 < fVar30) << 0x1f |
                       (uint)(fVar25 == fVar30) << 0x1e;
              bVar2 = (byte)(uVar20 >> 0x18);
              fVar29 = fVar30;
              if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(fVar25) || NAN(fVar30))) {
                fVar29 = fVar25;
              }
              pfVar6[1] = fVar29;
            }
            pfVar6[5] = 0.0;
            pfVar6[6] = 0.0;
            fVar30 = *pfVar6;
            pfVar6[4] = 0.0;
            uVar1 = uVar20 & 0xfffffff | (uint)(fVar30 < fVar29) << 0x1f |
                    (uint)(fVar30 == fVar29) << 0x1e;
            uVar20 = uVar1 | (uint)(NAN(fVar30) || NAN(fVar29)) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar20 >> 0x1c) & 1)) {
              fVar25 = log2f(fVar30);
              fVar29 = log2f(fVar29);
              fVar31 = pfVar6[3];
              fVar29 = fVar25 - fVar29;
              uVar20 = uVar20 & 0xfffffff;
              if (3.0 <= fVar29) {
                pfVar6[4] = fVar31;
                fVar23 = fVar31;
              }
              else {
                fVar29 = fVar29 * 0.5593573 + 1.3219281;
                fVar25 = fVar25 * 0.5593573 + 1.3219281;
                fVar23 = fVar31 * 0.5593573;
                pfVar6[4] = fVar23;
              }
              pfVar6[5] = fVar31 * fVar29;
              fVar27 = fVar27 + fVar31 * fVar29;
              pfVar6[6] = fVar31 * fVar25;
              fVar28 = fVar28 + fVar31 * fVar25;
              fVar22 = fVar22 + fVar23;
            }
            fVar29 = fVar26 * local_258[iVar3];
            uVar1 = uVar20 & 0xfffffff | (uint)(fVar29 < fVar30) << 0x1f |
                    (uint)(fVar29 == fVar30) << 0x1e;
            in_fpscr = uVar1 | (uint)(NAN(fVar29) || NAN(fVar30)) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
            fVar29 = pfVar8[6];
            iVar3 = iVar3 + 1;
            pfVar8 = pfVar8 + 7;
            uVar20 = uVar20 & 0xfffffff | (uint)(fVar29 < 1.0) << 0x1f |
                     (uint)(fVar29 == 1.0) << 0x1e;
            in_fpscr = uVar20 | (uint)NAN(fVar29) << 0x1c;
            bVar2 = (byte)(uVar20 >> 0x18);
            pfVar6[8] = (float)(uint)((bool)(bVar2 >> 6 & 1) ||
                                     bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1));
            pfVar6 = pfVar6 + 9;
            if (iVar3 == iVar10) goto LAB_00066c9a;
          }
          iVar3 = iVar3 + 1;
          pfVar6[8] = 0.0;
          pfVar8 = pfVar8 + 7;
          pfVar6 = pfVar6 + 9;
        } while (iVar3 != iVar10);
      }
LAB_00066c9a:
      iVar16 = iVar16 + 0x10;
      iVar10 = iVar10 + 0x10;
      local_294 = local_294 + 0x90;
      local_284 = local_284 + 0x10;
      local_28c = local_28c + 0x90;
      local_280 = local_280 + 0x10;
      local_290 = local_290 + 0x90;
    } while (iVar16 < local_278);
    iVar16 = *(int *)(param_1 + 0x24);
    local_294 = (float *)(param_2 * 0xa04 + *(int *)(param_1 + 8));
    iVar10 = *(int *)(param_1 + 0x20);
    fVar29 = -0.8428571;
    fVar30 = 0.95;
    fVar26 = 0.6666667;
    if (iVar9 == 8) {
      fVar26 = 0.8181818;
    }
    *(float *)((int)local_294 + 0xa00) = fVar27;
    fVar25 = -0.35;
    fVar31 = -0.46666667;
    if (iVar9 == 8) {
      fVar29 = -0.75;
      fVar30 = 0.75;
      fVar25 = -0.2611111;
      fVar31 = -0.36363637;
    }
  }
  else {
    local_27c = **(int **)(param_1 + 0x18);
    local_278 = iVar9 * 0x10;
    pbVar14 = (byte *)**(undefined4 **)(param_1 + 0x14);
    local_288 = (float *)(piVar13 + 7);
    if (0 < local_278) {
      fVar26 = 0.5;
      goto LAB_00066910;
    }
    fVar22 = 0.0;
    iVar16 = *(int *)(param_1 + 0x24);
    fVar26 = 0.6666667;
    local_294 = (float *)(param_2 * 0xa04 + *(int *)(param_1 + 8));
    iVar10 = *(int *)(param_1 + 0x20);
    fVar25 = -0.35;
    fVar31 = -0.46666667;
    *(float *)((int)local_294 + 0xa00) = fVar27;
    fVar29 = -0.8428571;
    fVar30 = 0.95;
    fVar28 = fVar22;
  }
  iVar3 = piVar13[1];
  iVar9 = (iVar3 - iVar16) + piVar13[2];
  if (iVar9 < 0) {
    fVar23 = 0.0;
    iVar9 = 0;
  }
  else {
    if (iVar10 <= iVar9) {
      iVar9 = iVar10;
    }
    fVar23 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  }
  fVar21 = 0.2;
  piVar13[2] = iVar9;
  fVar24 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
  fVar23 = fVar23 / fVar24;
  in_fpscr = in_fpscr & 0xfffffff;
  if (0.2 <= fVar23) {
    in_fpscr = in_fpscr | (uint)(fVar23 < fVar30) << 0x1f | (uint)(fVar23 == fVar30) << 0x1e;
    bVar2 = (byte)(in_fpscr >> 0x18);
    fVar21 = fVar30;
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar23) || NAN(fVar30))) {
      fVar21 = fVar23;
    }
  }
  fVar23 = (float)piVar13[3];
  fVar30 = (float)piVar13[4];
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar27 < fVar23) {
    fVar24 = fVar23;
LAB_00066da6:
    fVar31 = (fVar21 + fVar29) * fVar31;
    fVar26 = (1.0 - fVar31) +
             (((fVar21 + fVar25) * fVar26 - fVar31) / (fVar30 - fVar23)) * (fVar24 - fVar23);
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar27 < fVar30) << 0x1f |
               (uint)(fVar27 == fVar30) << 0x1e;
    bVar2 = (byte)(in_fpscr >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(fVar27) || NAN(fVar30))) {
      fVar30 = fVar27;
    }
  }
  else {
    in_fpscr = in_fpscr | (uint)(fVar27 < fVar30) << 0x1f | (uint)(fVar27 == fVar30) << 0x1e;
    bVar2 = (byte)(in_fpscr >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar27) || NAN(fVar30))) {
      fVar24 = fVar27;
      goto LAB_00066da6;
    }
    fVar31 = (fVar21 + fVar29) * fVar31;
    fVar26 = (1.0 - fVar31) +
             (((fVar21 + fVar25) * fVar26 - fVar31) / (fVar30 - fVar23)) * (fVar30 - fVar23);
    fVar30 = fVar27;
  }
  fVar29 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  piVar13[4] = (int)fVar30;
  fVar29 = fVar29 * fVar26;
  fVar26 = (float)VectorSignedToFloat((iVar10 + iVar3) - iVar16,(byte)(in_fpscr >> 0x16) & 3);
  bVar19 = NAN(fVar29);
  uVar20 = in_fpscr & 0xfffffff | (uint)(fVar29 < fVar26) << 0x1f | (uint)(fVar29 == fVar26) << 0x1e
  ;
  if (fVar27 <= fVar23) {
    fVar23 = fVar27;
  }
  bVar2 = (byte)(uVar20 >> 0x18);
  bVar17 = (bool)(bVar2 >> 7);
  bVar18 = (bool)(bVar2 >> 6 & 1);
  if (!bVar18 && bVar17 == (bVar19 || NAN(fVar26))) {
    fVar29 = (float)(int)fVar26;
  }
  piVar13[3] = (int)fVar23;
  if (bVar18 || bVar17 != (bVar19 || NAN(fVar26))) {
    fVar29 = (float)(int)fVar29;
  }
  fVar26 = (float)VectorSignedToFloat(fVar29,(byte)(uVar20 >> 0x16) & 3);
  fVar26 = fVar26 * 1.18;
  if (iVar16 < 1) {
    fVar29 = fVar26;
  }
  else {
    fVar29 = 0.85;
    fVar30 = (float)VectorSignedToFloat(iVar16,(byte)(uVar20 >> 0x16) & 3);
    fVar30 = (float)piVar13[5] / (fVar30 * 1.18);
    if (0.85 <= fVar30) {
      fVar29 = fVar30;
      if (1.15 < fVar30) {
        fVar29 = 1.15;
      }
    }
    fVar29 = fVar26 * fVar29;
  }
  piVar13[5] = (int)fVar26;
  if (fVar27 <= fVar29) {
LAB_0006731c:
    if ((local_278 < 1) || (local_27c < 1)) goto LAB_00029d18;
  }
  else {
    if (local_278 < 1) {
      fVar26 = NAN;
    }
    else {
      fVar30 = 0.0;
      iVar9 = 0;
      pfVar6 = __src + local_27c * 9;
      do {
        if (fVar22 == 0.0) {
          fVar26 = fVar22;
        }
        else {
          fVar27 = exp2f((fVar28 - fVar27) / (fVar22 * 4.0));
          fVar28 = exp2f((fVar28 - fVar29) / (fVar22 * 4.0));
          fVar26 = fVar28 - fVar27;
          if (fVar28 - fVar27 <= 0.0) {
            fVar26 = fVar30;
          }
        }
        fVar22 = 0.0;
        fVar27 = 0.0;
        fVar28 = fVar22;
        if (0 < local_27c) {
          pfVar11 = pfVar6 + local_27c * -9;
          pfVar8 = local_288;
          do {
            fVar25 = pfVar11[1];
            fVar31 = *pfVar11;
            if (fVar25 < fVar31) {
              fVar23 = fVar31 * pfVar8[6];
              fVar21 = (fVar26 + SQRT(SQRT(fVar25))) * (fVar26 + SQRT(SQRT(fVar25)));
              fVar21 = fVar21 * fVar21;
              if ((fVar21 <= fVar23) || (pfVar11[8] == 0.0)) {
                fVar25 = fVar21;
              }
              else {
                pfVar11[8] = 2.8026e-45;
                if (fVar25 <= fVar23) {
                  fVar25 = fVar23;
                }
              }
            }
            pfVar11[1] = fVar25;
            pfVar11[5] = 0.0;
            pfVar11[6] = 0.0;
            pfVar11[4] = 0.0;
            fVar23 = fVar30;
            fVar21 = fVar30;
            if (fVar25 < fVar31) {
              fVar31 = log2f(fVar31);
              fVar25 = log2f(fVar25);
              fVar21 = pfVar11[3];
              fVar25 = fVar31 - fVar25;
              if (3.0 <= fVar25) {
                pfVar11[4] = fVar21;
                fVar23 = fVar21;
              }
              else {
                fVar25 = fVar25 * 0.5593573 + 1.3219281;
                fVar31 = fVar31 * 0.5593573 + 1.3219281;
                fVar23 = fVar21 * 0.5593573;
                pfVar11[4] = fVar23;
              }
              pfVar11[5] = fVar21 * fVar25;
              fVar22 = fVar22 + fVar23;
              pfVar11[6] = fVar21 * fVar31;
              fVar23 = fVar21 * fVar31;
              fVar21 = fVar21 * fVar25;
            }
            pfVar11 = pfVar11 + 9;
            pfVar8 = pfVar8 + 7;
            fVar28 = fVar28 + fVar23;
            fVar27 = fVar27 + fVar21;
          } while (pfVar11 != pfVar6);
        }
        iVar9 = iVar9 + 0x10;
        pfVar6 = pfVar6 + 0x90;
      } while (iVar9 < local_278);
    }
    fVar22 = 0.0;
    local_290 = (float *)0x2;
    pfVar6 = __src + local_27c * 9;
    fVar28 = fVar22;
    while( true ) {
      if (local_278 < 1) {
        fVar27 = 0.0;
        fVar30 = fVar29;
      }
      else {
        fVar31 = 0.0;
        iVar9 = 0;
        pfVar8 = pfVar6;
        fVar30 = fVar31;
        fVar25 = fVar31;
        do {
          if (0 < local_27c) {
            pfVar11 = pfVar8 + local_27c * -9;
            do {
              if (pfVar11[8] != 2.8026e-45) {
                fVar31 = fVar31 + pfVar11[5];
                fVar30 = fVar30 + pfVar11[6];
                fVar25 = fVar25 + pfVar11[4];
              }
              pfVar11 = pfVar11 + 9;
            } while (pfVar11 != pfVar8);
          }
          iVar9 = iVar9 + 0x10;
          pfVar8 = pfVar8 + 0x90;
        } while (iVar9 < local_278);
        fVar27 = (fVar31 - fVar27) + fVar29;
        if (fVar27 <= 0.0) {
          fVar27 = fVar22;
        }
        if (0.0 < fVar25) {
          fVar31 = exp2f((fVar30 - fVar31) / (fVar25 * 4.0));
          fVar27 = exp2f((fVar30 - fVar27) / (fVar25 * 4.0));
          if (0.0 < fVar27 - fVar31) {
            fVar26 = fVar26 + (fVar27 - fVar31);
          }
        }
        iVar9 = 0;
        fVar27 = 0.0;
        pfVar8 = pfVar6;
        do {
          if (0 < local_27c) {
            pfVar11 = pfVar8 + local_27c * -9;
            pfVar15 = local_288;
            do {
              if (0.0 < fVar25) {
                fVar31 = pfVar11[1];
                fVar30 = fVar31;
                if (fVar31 < *pfVar11) {
                  fVar23 = *pfVar11 * pfVar15[6];
                  fVar30 = (SQRT(SQRT(fVar31)) + fVar26) * (SQRT(SQRT(fVar31)) + fVar26);
                  fVar30 = fVar30 * fVar30;
                  if ((fVar23 < fVar30) && (pfVar11[8] != 0.0)) {
                    pfVar11[8] = 2.8026e-45;
                    fVar30 = fVar31;
                    if (fVar31 <= fVar23) {
                      fVar30 = fVar23;
                    }
                  }
                }
                pfVar11[1] = fVar30;
              }
              fVar23 = pfVar11[1];
              pfVar11[5] = 0.0;
              pfVar11[6] = 0.0;
              pfVar11[4] = 0.0;
              fVar30 = fVar22;
              fVar31 = fVar22;
              if (fVar23 < *pfVar11) {
                fVar31 = log2f(*pfVar11);
                fVar21 = log2f(fVar23);
                fVar24 = pfVar11[3];
                fVar21 = fVar31 - fVar21;
                if (3.0 <= fVar21) {
                  pfVar11[4] = fVar24;
                  fVar30 = fVar24;
                }
                else {
                  fVar21 = fVar21 * 0.5593573 + 1.3219281;
                  fVar31 = fVar31 * 0.5593573 + 1.3219281;
                  fVar30 = fVar24 * 0.5593573;
                  pfVar11[4] = fVar30;
                }
                pfVar11[5] = fVar24 * fVar21;
                pfVar11[6] = fVar24 * fVar31;
                fVar31 = fVar24 * fVar21;
              }
              pfVar12 = pfVar11 + 9;
              pfVar15 = pfVar15 + 7;
              fVar27 = fVar27 + fVar31;
              pfVar11[7] = fVar30 / fVar23;
              fVar28 = fVar28 + fVar30 / fVar23;
              pfVar11 = pfVar12;
            } while (pfVar12 != pfVar8);
          }
          iVar9 = iVar9 + 0x10;
          pfVar8 = pfVar8 + 0x90;
        } while (iVar9 < local_278);
        fVar30 = fVar29 - fVar27;
      }
      if ((fVar29 * 0.05 < ABS(fVar30)) || (local_290 == (float *)0x1)) break;
      local_290 = (float *)0x1;
    }
    if (fVar29 * 1.15 <= fVar27) {
      if ((fVar29 < fVar27) && (local_27c != 0)) {
        pfVar8 = __src + local_27c * 9 + 0x1a7;
        local_288 = local_288 + local_27c * 7;
        iVar9 = local_27c;
        do {
          if (0 < local_278) {
            if ((pfVar6[-1] != 0.0) && (local_288[-1] < 0.7943282)) {
              local_288[-1] = 0.7943282;
              fVar27 = fVar27 + (pfVar6[-5] * 1.5 - pfVar6[-4]);
              pfVar6[-8] = pfVar6[-9] * 0.7943282;
            }
            if (0x10 < local_278) {
              if ((pfVar6[0x8f] != 0.0) && (local_288[-1] < 0.7943282)) {
                local_288[-1] = 0.7943282;
                fVar27 = fVar27 + (pfVar6[0x8b] * 1.5 - pfVar6[0x8c]);
                pfVar6[0x88] = pfVar6[0x87] * 0.7943282;
              }
              if (0x20 < local_278) {
                if ((pfVar6[0x11f] != 0.0) && (local_288[-1] < 0.7943282)) {
                  local_288[-1] = 0.7943282;
                  pfVar6[0x118] = pfVar6[0x117] * 0.7943282;
                  fVar27 = fVar27 + (pfVar6[0x11b] * 1.5 - pfVar6[0x11c]);
                }
                if (0x30 < local_278) {
                  if ((pfVar8[8] != 0.0) && (local_288[-1] < 0.7943282)) {
                    local_288[-1] = 0.7943282;
                    fVar27 = fVar27 + (pfVar8[4] * 1.5 - pfVar8[5]);
                    pfVar8[1] = *pfVar8 * 0.7943282;
                  }
                  if (0x40 < local_278) {
                    if ((pfVar8[0x98] != 0.0) && (local_288[-1] < 0.7943282)) {
                      local_288[-1] = 0.7943282;
                      fVar27 = fVar27 + (pfVar8[0x94] * 1.5 - pfVar8[0x95]);
                      pfVar8[0x91] = pfVar8[0x90] * 0.7943282;
                    }
                    if (0x50 < local_278) {
                      if ((pfVar6[0x2cf] != 0.0) && (local_288[-1] < 0.7943282)) {
                        local_288[-1] = 0.7943282;
                        pfVar6[0x2c8] = pfVar6[0x2c7] * 0.7943282;
                        fVar27 = fVar27 + (pfVar6[0x2cb] * 1.5 - pfVar6[0x2cc]);
                      }
                      if (0x60 < local_278) {
                        if ((pfVar6[0x35f] != 0.0) && (local_288[-1] < 0.7943282)) {
                          local_288[-1] = 0.7943282;
                          pfVar6[0x358] = pfVar6[0x357] * 0.7943282;
                          fVar27 = fVar27 + (pfVar6[0x35b] * 1.5 - pfVar6[0x35c]);
                        }
                        if (((0x70 < local_278) && (pfVar6[0x3ef] != 0.0)) &&
                           (local_288[-1] < 0.7943282)) {
                          local_288[-1] = 0.7943282;
                          pfVar6[1000] = pfVar6[999] * 0.7943282;
                          fVar27 = fVar27 + (pfVar6[0x3eb] * 1.5 - pfVar6[0x3ec]);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (fVar27 <= fVar29) break;
          iVar9 = iVar9 + -1;
          pfVar6 = pfVar6 + -9;
          local_288 = local_288 + -7;
          pfVar8 = pfVar8 + -9;
        } while (iVar9 != 0);
      }
      goto LAB_0006731c;
    }
    if ((local_278 < 1) || (local_27c < 1)) goto LAB_00029d18;
    iVar9 = 0;
    do {
      pfVar11 = pfVar6 + local_27c * -9;
      pfVar8 = local_288;
      do {
        if (0.5 < pfVar11[4]) {
          fVar22 = pfVar11[1];
          fVar27 = exp2f(((1.0 / fVar28) * pfVar11[7] * fVar30) / pfVar11[4]);
          fVar26 = pfVar8[6] * *pfVar11;
          fVar27 = fVar27 * fVar22;
          if ((fVar26 < fVar27) && (pfVar11[8] == 1.4013e-45)) {
            if (fVar22 <= fVar26) {
              fVar27 = fVar26;
            }
            else {
              fVar27 = fVar22;
            }
          }
          pfVar11[1] = fVar27;
        }
        pfVar11 = pfVar11 + 9;
        pfVar8 = pfVar8 + 7;
      } while (pfVar6 != pfVar11);
      iVar9 = iVar9 + 0x10;
      pfVar6 = pfVar6 + 0x90;
    } while (iVar9 < local_278);
  }
  iVar9 = 0;
  iVar10 = local_27c * 0x14 + (int)local_294;
  pfVar6 = __src;
  do {
    pfVar8 = pfVar6;
    iVar16 = local_27c * -0x14 + iVar10;
    do {
      iVar3 = iVar16 + 0x14;
      fVar27 = *pfVar8;
      *(float *)(iVar16 + 8) = pfVar8[1];
      *(float *)(iVar16 + 4) = fVar27;
      pfVar8 = pfVar8 + 9;
      iVar16 = iVar3;
    } while (iVar10 != iVar3);
    iVar9 = iVar9 + 0x10;
    pfVar6 = pfVar6 + 0x90;
    iVar10 = iVar10 + 0x140;
  } while (iVar9 < local_278);
LAB_00029d18:
  memcpy(__src + 0x480,__src,0x1200);
  return;
}
