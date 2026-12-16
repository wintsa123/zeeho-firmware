// 功能：实现 _gfortran_bessel_jn_r8：处理相关业务逻辑；调用 FUN_000229a8、_gfortran_runtime_error、BESSEL_JN、jn、VectorSignedToFloat，使用字符串 "Incorrect extent in return value of BESSEL_JN…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_bessel_jn_r8
// 地址：0x4bff4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_bessel_jn_r8(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  double *pdVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  uint uVar7;
  double in_d0;
  double dVar8;
  double dVar9;
  double dVar10;

  if (*param_1 == 0) {
    if (param_2 <= param_3) {
      param_4 = param_3 - param_2;
    }
    param_1[7] = 0;
    if (param_3 < param_2) {
      param_4 = -1;
      iVar6 = 0;
    }
    else {
      iVar6 = param_4 + 1;
    }
    param_1[8] = param_4;
    param_1[6] = 1;
    iVar6 = FUN_000229a8(iVar6,8);
    *param_1 = iVar6;
    param_1[1] = 0;
  }
  if (param_2 <= param_3) {
    if (DAT_000c49cc == 0) {
      iVar6 = param_3 - param_2;
    }
    else {
      iVar6 = param_3 - param_2;
      if ((param_1[8] + 1) - param_1[7] != iVar6 + 1) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Incorrect extent in return value of BESSEL_JN (%ld vs. %ld)",iVar6)
        ;
      }
    }
    uVar7 = in_fpscr & 0xfffffff;
    iVar4 = param_1[6];
    if (in_d0 == 0.0) {
      puVar3 = (undefined4 *)*param_1;
      *puVar3 = 0;
      puVar3[1] = 0x3ff00000;
      if (iVar6 != 0) {
        iVar1 = 1;
        do {
          puVar3 = puVar3 + iVar4 * 2;
          iVar1 = iVar1 + 1;
          *puVar3 = 0;
          puVar3[1] = 0;
        } while (iVar6 + 1 != iVar1);
      }
    }
    else {
      dVar8 = jn(param_3,in_d0);
      *(double *)(*param_1 + iVar6 * iVar4 * 8) = dVar8;
      if (param_3 != param_2) {
        iVar5 = iVar6 * iVar4 - iVar4;
        dVar9 = jn(param_3 + -1,in_d0);
        iVar1 = *param_1;
        *(double *)(iVar1 + iVar5 * 8) = dVar9;
        if ((param_2 + 1 != param_3) && (1 < iVar6)) {
          pdVar2 = (double *)(iVar1 + (iVar5 - iVar4) * 8);
          iVar6 = iVar6 + -1 + param_2;
          do {
            dVar10 = dVar9;
            iVar1 = iVar6 + -1;
            dVar9 = (double)VectorSignedToFloat(iVar6,(byte)(uVar7 >> 0x16) & 3);
            dVar9 = dVar9 * (2.0 / in_d0) * dVar10 - dVar8;
            *pdVar2 = dVar9;
            pdVar2 = pdVar2 + -iVar4;
            iVar6 = iVar1;
            dVar8 = dVar10;
          } while (param_2 != iVar1);
        }
      }
    }
  }
  return;
}
