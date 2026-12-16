// 功能：实现 __jn_finite：处理相关业务逻辑；调用 __j0_finite、__j1_finite、ABS、VectorSignedToFloat、logf64，操作全局量 LAB_41f22384，根据条件分支处理，包含循环遍历。
// 名称：__jn_finite
// 地址：0x41f22210
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __jn_finite(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar10;
  undefined4 uVar11;
  double in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar12;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_48;
  double local_40;

  uVar1 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar9 = SUB84(in_d0,0);
  uVar3 = uVar1 & 0x7fffffff;
  if (0x7ff00000 < (uVar3 | (-uVar9 | uVar9) >> 0x1f)) {
    return SUB84(in_d0 + in_d0,0);
  }
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    uVar2 = uVar1 ^ 0x80000000;
    uVar1 = uVar1 + 0x80000000;
  }
  else {
    uVar2 = uVar1;
    if (param_1 == 0) {
      uVar1 = __j0_finite();
      dVar14 = (double)(ulonglong)uVar1;
      goto LAB_41f22384;
    }
  }
  if (param_1 == 1) {
    uVar1 = __j1_finite(uVar9);
    dVar14 = (double)(ulonglong)uVar1;
  }
  else {
    dVar13 = ABS((double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff)));
    if ((in_fpscr & 0xc00000) != 0) {
      in_fpscr = 0;
    }
    if (uVar3 < 0x7ff00000 && (uVar9 != 0 || ((ulonglong)in_d0 & 0x7fffffff00000000) != 0)) {
      dVar14 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      uVar9 = in_fpscr & 0xfffffff;
      uVar2 = uVar9 | (uint)(dVar14 == dVar13) << 0x1e;
      uVar8 = uVar2 | (uint)(dVar13 <= dVar14) << 0x1d;
      uVar11 = SUB84(dVar13,0);
      if ((bool)((byte)(uVar8 >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) {
        if (uVar3 < 0x3e100000) {
          dVar14 = 0.0;
          if ((int)param_1 < 0x22) {
            dVar15 = 1.0;
            iVar7 = 2;
            dVar14 = dVar13 * 0.5;
            do {
              iVar5 = iVar7 + 1;
              dVar18 = (double)VectorSignedToFloat(iVar7,(byte)(uVar8 >> 0x16) & 3);
              dVar14 = dVar14 * dVar13 * 0.5;
              dVar15 = dVar15 * dVar18;
              iVar7 = iVar5;
            } while (param_1 + 1 != iVar5);
            dVar14 = dVar14 / dVar15;
          }
        }
        else {
          iVar7 = param_1 * 2;
          dVar18 = (double)VectorSignedToFloat(iVar7,(byte)(uVar8 >> 0x16) & 3);
          dVar12 = 2.0 / dVar13;
          dVar18 = dVar18 / dVar13;
          dVar17 = dVar18 + dVar12;
          dVar15 = dVar18 * dVar17 - 1.0;
          if (1000000000.0 <= dVar15) {
            iVar5 = param_1 + 1;
          }
          else {
            iVar5 = 1;
            do {
              dVar16 = dVar15;
              dVar17 = dVar17 + dVar12;
              iVar5 = iVar5 + 1;
              dVar15 = dVar17 * dVar16 - dVar18;
              dVar18 = dVar16;
            } while (dVar15 < 1000000000.0);
            iVar5 = iVar5 + param_1;
          }
          dVar15 = 0.0;
          iVar5 = iVar5 * 2;
          do {
            iVar6 = iVar5 + -2;
            dVar18 = (double)VectorSignedToFloat(iVar5,(byte)(uVar9 >> 0x16) & 3);
            dVar15 = 1.0 / (dVar18 / dVar13 - dVar15);
            iVar5 = iVar6;
          } while (iVar7 <= iVar6);
          dVar18 = logf64(ABS(dVar14 * dVar12));
          if (709.782712893384 <= dVar14 * dVar18) {
            iVar5 = param_1 - 1;
            dVar17 = (double)VectorSignedToFloat(iVar7 + -2,(byte)((uVar9 & 0xfffffff) >> 0x16) & 3)
            ;
            dVar18 = 1.0;
            dVar12 = dVar15;
            do {
              dVar14 = dVar18 * dVar17;
              dVar17 = dVar17 - 2.0;
              dVar14 = dVar14 / dVar13 - dVar12;
              if (1e+100 < dVar14) {
                dVar15 = dVar15 / dVar14;
                dVar12 = dVar18 / dVar14;
                dVar14 = 1.0;
              }
              else {
                dVar12 = dVar18;
              }
              iVar5 = iVar5 + -1;
              dVar18 = dVar14;
            } while (iVar5 != 0);
          }
          else {
            iVar5 = param_1 - 1;
            dVar17 = (double)VectorSignedToFloat(iVar7 + -2,(byte)((uVar9 & 0xfffffff) >> 0x16) & 3)
            ;
            dVar14 = 1.0;
            dVar18 = dVar15;
            while( true ) {
              dVar12 = dVar14;
              iVar5 = iVar5 + -1;
              dVar14 = dVar12 * dVar17;
              dVar17 = dVar17 - 2.0;
              dVar14 = dVar14 / dVar13 - dVar18;
              if (iVar5 == 0) break;
              dVar18 = dVar12;
            }
          }
          uVar10 = __j0_finite(uVar11);
          uVar11 = __j1_finite(uVar11);
          if (ABS((double)CONCAT44(extraout_s1_02,uVar11)) <=
              ABS((double)CONCAT44(extraout_s1_01,uVar10))) {
            dVar14 = (dVar15 * (double)CONCAT44(extraout_s1_01,uVar10)) / dVar14;
          }
          else {
            dVar14 = (dVar15 * (double)CONCAT44(extraout_s1_02,uVar11)) / dVar12;
          }
        }
      }
      else if (uVar3 < 0x52d00000) {
        uVar10 = __j0_finite(uVar11);
        uVar11 = __j1_finite(uVar11);
        iVar7 = 2;
        dVar14 = (double)CONCAT44(extraout_s1_00,uVar11);
        dVar15 = (double)CONCAT44(extraout_s1,uVar10);
        do {
          dVar18 = dVar14;
          iVar5 = iVar7 + 2;
          dVar14 = (double)VectorSignedToFloat(iVar7,(byte)(uVar8 >> 0x16) & 3);
          dVar14 = (dVar14 / dVar13) * dVar18 - dVar15;
          iVar7 = iVar5;
          dVar15 = dVar18;
        } while (param_1 * 2 != iVar5);
      }
      else {
        uVar3 = param_1 & 3;
        sincos(dVar13,&local_48,&local_40);
        if (uVar3 == 2) {
          local_40 = -local_40 - local_48;
        }
        else if (uVar3 == 3) {
          local_40 = local_40 - local_48;
        }
        else if (uVar3 == 1) {
          local_40 = local_48 - local_40;
        }
        else {
          local_40 = local_40 + local_48;
        }
        dVar14 = (local_40 * 0.5641895835477563) / SQRT(dVar13);
      }
      if ((param_1 & uVar1 >> 0x1f) != 0) {
        dVar14 = -dVar14;
      }
      if (dVar14 == 0.0) {
        puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        dVar13 = -2.2250738585072014e-308;
        if (-1 < (longlong)dVar14) {
          dVar13 = 2.2250738585072014e-308;
        }
        *puVar4 = 0x22;
        return SUB84(dVar13 * 2.2250738585072014e-308,0);
      }
      if (ABS(dVar14) < 2.2250738585072014e-308) {
        return SUB84(dVar14,0);
      }
    }
    else {
      dVar14 = 0.0;
    }
  }
LAB_41f22384:
  return SUB84(dVar14,0);
}
