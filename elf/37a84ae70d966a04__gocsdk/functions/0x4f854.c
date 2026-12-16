// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat、VectorSignedToFloat、expf、ABS、VectorSignedFixedToFloat，操作全局量 LAB_0004fb80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f854
// 地址：0x4f854
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004f854(uint *param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_r12;
  uint uVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;

  if (param_1[3] != 0) {
    pfVar12 = (float *)param_1[0x33];
    uVar10 = 0;
    do {
      fVar16 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
      uVar9 = uVar10 + 1;
      fVar17 = (float)VectorSignedToFloat(param_1[5],(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = expf(ABS((fVar16 + 1.0) / fVar17) * 0.08950404);
      pfVar3 = pfVar12 + uVar10;
      pfVar12 = (float *)param_1[0x33];
      uVar4 = param_1[3];
      *pfVar3 = 676170.4 / (47.06538 - fVar16);
      pfVar12[uVar10] = pfVar12[uVar10] - 14678.49;
      uVar10 = uVar9;
    } while (uVar9 < uVar4);
    fVar16 = pfVar12[uVar4 - 1];
    if (uVar4 != 0) {
      pfVar3 = pfVar12 + uVar4;
      fVar17 = (float)VectorSignedFixedToFloat(param_1[4],0x20,1);
      do {
        *pfVar12 = *pfVar12 * (fVar17 / fVar16);
        pfVar12 = pfVar12 + 1;
      } while (pfVar12 != pfVar3);
      if (uVar4 != 0) {
        iVar7 = 0;
        uVar4 = *param_1;
        uVar10 = 0;
        do {
          iVar2 = param_1[0x30] + iVar7;
          iVar5 = *(int *)(param_1[0x30] + iVar7);
          uVar9 = *(int *)(iVar2 + 4) - iVar5 >> 2;
          if (uVar9 < uVar4) {
            FUN_0004f71c(iVar2,uVar4 - uVar9);
            uVar4 = *param_1;
          }
          else if (uVar9 != uVar4) {
            *(uint *)(iVar2 + 4) = iVar5 + uVar4 * 4;
          }
          uVar9 = param_1[3];
          uVar10 = uVar10 + 1;
          iVar7 = iVar7 + 0xc;
        } while (uVar10 < uVar9);
        if (uVar9 != 0) {
          iVar7 = 0;
          fVar17 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = param_1[0x33];
          fVar16 = (float)VectorSignedFixedToFloat(param_1[4],0x20,1);
          uVar10 = 1;
          do {
            iVar2 = uVar10 - 1;
            uVar14 = uVar10 + 1;
            if (iVar2 == 0) {
              iVar2 = 1;
            }
            fVar18 = roundf((fVar17 * *(float *)(uVar13 + iVar2 * 4 + -4)) / fVar16);
            uVar19 = (uint)(0.0 < fVar18) * (int)fVar18;
            uVar20 = uVar10;
            if (uVar10 == 0) {
              uVar20 = 1;
            }
            fVar18 = roundf((fVar17 * *(float *)(uVar13 + uVar20 * 4 + -4)) / fVar16);
            uVar20 = (uint)(0.0 < fVar18) * (int)fVar18;
            if (uVar19 == 0) {
              uVar19 = 1;
            }
            if (uVar4 <= uVar19) {
              uVar19 = uVar4;
            }
            uVar11 = uVar19 - 1;
            if (uVar20 == 0) {
              uVar20 = 1;
            }
            if (uVar4 <= uVar20) {
              uVar20 = uVar4;
            }
            if (uVar10 + 4 < uVar9) {
              uVar10 = uVar10 + 4;
            }
            else {
              uVar10 = uVar9;
            }
            uVar8 = uVar20 - 1;
            fVar18 = roundf((fVar17 * *(float *)(uVar13 + uVar10 * 4 + -4)) / fVar16);
            uVar10 = (uint)(0.0 < fVar18) * (int)fVar18;
            if (uVar14 < uVar9) {
              uVar21 = uVar14;
            }
            else {
              uVar21 = uVar9;
            }
            fVar18 = roundf((fVar17 * *(float *)(uVar13 + uVar21 * 4 + -4)) / fVar16);
            uVar21 = (uint)(0.0 < fVar18) * (int)fVar18;
            uVar15 = extraout_r12;
            if (uVar10 != 0) {
              uVar15 = uVar10;
            }
            if (uVar10 == 0) {
              uVar15 = 1;
            }
            if (uVar4 <= uVar15) {
              uVar15 = uVar4;
            }
            fVar18 = (float)VectorUnsignedToFloat(uVar8 - uVar11,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar21 == 0) {
              uVar21 = 1;
            }
            uVar15 = uVar15 - 1;
            if (uVar4 <= uVar21) {
              uVar21 = uVar4;
            }
            uVar10 = uVar21 - 1;
            if (uVar11 <= uVar8) {
              fVar22 = 0.0;
              pfVar12 = (float *)(*(int *)(param_1[0x30] + iVar7) + (uVar19 + 0x3fffffff) * 4);
              do {
                uVar11 = uVar11 + 1;
                *pfVar12 = fVar22;
                pfVar12 = pfVar12 + 1;
                fVar22 = fVar22 + 1.0 / fVar18;
              } while (uVar11 <= uVar8);
            }
            fVar18 = (float)VectorUnsignedToFloat(uVar15 - uVar10,(byte)(in_fpscr >> 0x16) & 3);
            if (uVar10 <= uVar15) {
              fVar22 = 1.0;
              pfVar12 = (float *)(*(int *)(param_1[0x30] + iVar7) + (uVar21 + 0x3fffffff) * 4);
              uVar19 = uVar10;
              do {
                uVar19 = uVar19 + 1;
                *pfVar12 = fVar22;
                pfVar12 = pfVar12 + 1;
                fVar22 = fVar22 - 1.0 / fVar18;
              } while (uVar19 <= uVar15);
            }
            if (uVar8 <= uVar10) {
              puVar6 = (undefined4 *)(*(int *)(param_1[0x30] + iVar7) + (uVar20 + 0x3fffffff) * 4);
              do {
                uVar8 = uVar8 + 1;
                *puVar6 = 0x3f800000;
                puVar6 = puVar6 + 1;
              } while (uVar8 <= uVar10);
            }
            iVar7 = iVar7 + 0xc;
            uVar10 = uVar14;
          } while (uVar14 <= uVar9);
        }
        goto LAB_0004fb80;
      }
    }
  }
  uVar4 = *param_1;
  uVar9 = 0;
LAB_0004fb80:
  if (uVar4 != 0) {
    uVar10 = 0;
    do {
      if (uVar9 != 0) {
        uVar13 = param_1[0x30];
        fVar16 = 0.0;
        iVar7 = 0;
        do {
          piVar1 = (int *)(uVar13 + iVar7);
          iVar7 = iVar7 + 0xc;
          fVar16 = fVar16 + *(float *)(*piVar1 + uVar10 * 4);
        } while (iVar7 != uVar9 * 0xc);
        iVar7 = 0;
        do {
          piVar1 = (int *)(uVar13 + iVar7);
          iVar7 = iVar7 + 0xc;
          pfVar12 = (float *)(*piVar1 + uVar10 * 4);
          *pfVar12 = *pfVar12 / fVar16;
        } while (iVar7 != uVar9 * 0xc);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar4);
  }
  return;
}
