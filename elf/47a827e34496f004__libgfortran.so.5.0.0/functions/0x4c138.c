// 功能：实现 _gfortran_bessel_yn_r8：处理相关业务逻辑；调用 FUN_000229a8、_gfortran_runtime_error、BESSEL_JN、yn、VectorSignedToFloat，使用字符串 "Incorrect extent in return value of BESSEL_JN…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_bessel_yn_r8
// 地址：0x4c138
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_bessel_yn_r8(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  uint uVar5;
  double in_d0;
  double dVar6;
  double dVar7;
  double dVar8;

  if (*param_1 == 0) {
    if (param_2 <= param_3) {
      param_4 = param_3 - param_2;
    }
    param_1[7] = 0;
    if (param_3 < param_2) {
      param_4 = -1;
      iVar4 = 0;
    }
    else {
      iVar4 = param_4 + 1;
    }
    param_1[8] = param_4;
    param_1[6] = 1;
    iVar4 = FUN_000229a8(iVar4,8);
    *param_1 = iVar4;
    param_1[1] = 0;
  }
  if (param_2 <= param_3) {
    if ((DAT_000c49cc != 0) && ((param_1[8] + 1) - param_1[7] != (param_3 - param_2) + 1)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Incorrect extent in return value of BESSEL_JN (%ld vs. %ld)");
    }
    uVar5 = in_fpscr & 0xfffffff;
    iVar4 = param_1[6];
    if (in_d0 == 0.0) {
      puVar1 = (undefined4 *)*param_1;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        *puVar1 = 0;
        puVar1[1] = 0xfff00000;
        puVar1 = puVar1 + iVar4 * 2;
      } while ((param_3 - param_2) + 1 != iVar3);
    }
    else {
      dVar6 = yn(param_2,in_d0);
      *(double *)*param_1 = dVar6;
      if (param_3 != param_2) {
        iVar3 = param_2 + 1;
        dVar7 = yn(iVar3,in_d0);
        pdVar2 = (double *)(*param_1 + iVar4 * 8);
        *pdVar2 = dVar7;
        if (iVar3 != param_3) {
          if (param_3 - param_2 != 1) {
            do {
              pdVar2 = pdVar2 + iVar4;
              uVar5 = uVar5 & 0xfffffff;
              if (dVar7 == -INFINITY) {
                *pdVar2 = -INFINITY;
                dVar8 = dVar7;
              }
              else {
                dVar8 = (double)VectorSignedToFloat(iVar3,(byte)(uVar5 >> 0x16) & 3);
                dVar8 = dVar8 * (2.0 / in_d0) * dVar7 - dVar6;
                *pdVar2 = dVar8;
                dVar6 = dVar7;
              }
              iVar3 = iVar3 + 1;
              dVar7 = dVar8;
            } while (iVar3 != (param_3 - param_2) + param_2);
          }
        }
      }
    }
  }
  return;
}
