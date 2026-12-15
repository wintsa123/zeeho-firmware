// 功能：实现 __jnf_finite：处理相关业务逻辑；调用 ABS、__j0f_finite、__j1f_finite、VectorSignedToFloat、logf32，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__jnf_finite
// 地址：0x41f3428c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __jnf_finite(float param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  uint uVar8;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;

  fVar3 = ABS(param_1);
  if (0x7f800000 < (uint)fVar3) {
    return param_1 + param_1;
  }
  if ((int)param_2 < 0) {
    fVar15 = -param_1;
    param_2 = -param_2;
    param_1 = (float)((int)param_1 + 0x80000000);
  }
  else {
    fVar15 = param_1;
    if (param_2 == 0) {
      fVar3 = (float)__j0f_finite();
      return fVar3;
    }
  }
  if (param_2 == 1) {
    fVar3 = (float)__j1f_finite(fVar15);
  }
  else {
    fVar15 = ABS(fVar15);
    uVar7 = param_2 & (uint)param_1 >> 0x1f;
    if ((in_fpscr & 0xc00000) != 0) {
      in_fpscr = 0;
    }
    if (fVar3 == INFINITY || fVar3 == 0.0) {
      fVar3 = -0.0;
      if (uVar7 == 0) {
        fVar3 = 0.0;
      }
    }
    else {
      fVar14 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      uVar8 = in_fpscr & 0xfffffff;
      uVar1 = uVar8 | (uint)(fVar14 == fVar15) << 0x1e;
      uVar9 = uVar1 | (uint)(fVar15 <= fVar14) << 0x1d;
      if (!(bool)((byte)(uVar9 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        fVar14 = (float)__j0f_finite(fVar15);
        fVar3 = (float)__j1f_finite(fVar15);
        iVar6 = 2;
        do {
          fVar12 = fVar3;
          iVar4 = iVar6 + 2;
          dVar16 = (double)VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
          fVar3 = (float)((dVar16 / (double)fVar15) * (double)fVar12 - (double)fVar14);
          iVar6 = iVar4;
          fVar14 = fVar12;
        } while (param_2 * 2 != iVar4);
      }
      else if ((uint)fVar3 < 0x30800000) {
        if ((int)param_2 < 0x22) {
          fVar14 = 1.0;
          iVar6 = 2;
          fVar3 = fVar15 * 0.5;
          do {
            iVar4 = iVar6 + 1;
            fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
            fVar3 = fVar3 * fVar15 * 0.5;
            fVar14 = fVar14 * fVar12;
            iVar6 = iVar4;
          } while (iVar4 != param_2 + 1);
          fVar3 = fVar3 / fVar14;
        }
        else {
          fVar3 = 0.0;
        }
      }
      else {
        iVar6 = param_2 * 2;
        fVar3 = (float)VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
        fVar10 = 2.0 / fVar15;
        fVar3 = fVar3 / fVar15;
        fVar13 = fVar3 + fVar10;
        fVar12 = fVar3 * fVar13 - 1.0;
        if (1e+09 <= fVar12) {
          iVar4 = param_2 + 1;
        }
        else {
          iVar4 = 1;
          do {
            fVar13 = fVar13 + fVar10;
            iVar4 = iVar4 + 1;
            fVar11 = fVar13 * fVar12 - fVar3;
            fVar3 = fVar12;
            fVar12 = fVar11;
          } while (fVar11 < 1e+09);
          iVar4 = iVar4 + param_2;
        }
        fVar12 = 0.0;
        iVar4 = iVar4 * 2;
        do {
          iVar5 = iVar4 + -2;
          fVar3 = (float)VectorSignedToFloat(iVar4,(byte)(uVar8 >> 0x16) & 3);
          fVar12 = 1.0 / (fVar3 / fVar15 - fVar12);
          iVar4 = iVar5;
        } while (iVar6 <= iVar5);
        fVar3 = logf32(ABS(fVar14 * fVar10));
        if (88.72168 <= fVar14 * fVar3) {
          iVar4 = param_2 - 1;
          fVar13 = (float)VectorSignedToFloat(iVar6 + -2,(byte)((uVar8 & 0xfffffff) >> 0x16) & 3);
          fVar10 = 1.0;
          fVar14 = fVar12;
          do {
            fVar3 = fVar10 * fVar13;
            fVar13 = fVar13 - 2.0;
            fVar3 = fVar3 / fVar15 - fVar14;
            if (1e+10 < fVar3) {
              fVar12 = fVar12 / fVar3;
              fVar3 = 1.0;
              fVar14 = fVar10 / fVar3;
            }
            else {
              fVar14 = fVar10;
            }
            iVar4 = iVar4 + -1;
            fVar10 = fVar3;
          } while (iVar4 != 0);
        }
        else {
          iVar4 = param_2 - 1;
          fVar13 = (float)VectorSignedToFloat(iVar6 + -2,(byte)((uVar8 & 0xfffffff) >> 0x16) & 3);
          fVar10 = fVar12;
          fVar14 = 1.0;
          while( true ) {
            iVar4 = iVar4 + -1;
            fVar3 = fVar14 * fVar13;
            fVar13 = fVar13 - 2.0;
            fVar3 = fVar3 / fVar15 - fVar10;
            if (iVar4 == 0) break;
            fVar10 = fVar14;
            fVar14 = fVar3;
          }
        }
        fVar10 = (float)__j0f_finite(fVar15);
        fVar15 = (float)__j1f_finite(fVar15);
        if (ABS(fVar15) <= ABS(fVar10)) {
          fVar3 = (fVar12 * fVar10) / fVar3;
        }
        else {
          fVar3 = (fVar12 * fVar15) / fVar14;
        }
      }
      if (uVar7 != 0) {
        fVar3 = -fVar3;
      }
      if (fVar3 == 0.0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        fVar15 = -1.1754944e-38;
        if (-1 < (int)fVar3) {
          fVar15 = 1.1754944e-38;
        }
        *puVar2 = 0x22;
        return fVar15 * 1.1754944e-38;
      }
      if (ABS(fVar3) < 1.1754944e-38) {
        return fVar3;
      }
    }
  }
  return fVar3;
}
