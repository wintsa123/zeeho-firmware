// 功能：实现 _gfortran_bessel_yn_r4：处理相关业务逻辑；调用 FUN_000229a8、_gfortran_runtime_error、BESSEL_JN、ynf、VectorSignedToFloat，使用字符串 "Incorrect extent in return value of BESSEL_JN…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_bessel_yn_r4
// 地址：0x4bebc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_bessel_yn_r4(float param_1,int *param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  if (*param_2 == 0) {
    if (param_3 <= param_4) {
      param_5 = param_4 - param_3;
    }
    param_2[7] = 0;
    if (param_4 < param_3) {
      param_5 = -1;
      iVar4 = 0;
    }
    else {
      iVar4 = param_5 + 1;
    }
    param_2[8] = param_5;
    param_2[6] = 1;
    iVar4 = FUN_000229a8(iVar4,4);
    *param_2 = iVar4;
    param_2[1] = 0;
  }
  if (param_3 <= param_4) {
    if ((DAT_000c49cc != 0) && ((param_2[8] + 1) - param_2[7] != (param_4 - param_3) + 1)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Incorrect extent in return value of BESSEL_JN (%ld vs. %ld)");
    }
    uVar5 = in_fpscr & 0xfffffff;
    iVar4 = param_2[6];
    if (param_1 == 0.0) {
      puVar1 = (undefined4 *)*param_2;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        *puVar1 = 0xff800000;
        puVar1 = puVar1 + iVar4;
      } while ((param_4 - param_3) + 1 != iVar3);
    }
    else {
      fVar6 = ynf(param_3,param_1);
      *(float *)*param_2 = fVar6;
      if (param_4 != param_3) {
        iVar3 = param_3 + 1;
        fVar7 = ynf(iVar3,param_1);
        pfVar2 = (float *)(*param_2 + iVar4 * 4);
        *pfVar2 = fVar7;
        if (iVar3 != param_4) {
          if (param_4 - param_3 != 1) {
            do {
              pfVar2 = pfVar2 + iVar4;
              uVar5 = uVar5 & 0xfffffff;
              if (fVar7 == -INFINITY) {
                *pfVar2 = -INFINITY;
                fVar8 = fVar7;
              }
              else {
                fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(uVar5 >> 0x16) & 3);
                fVar8 = fVar8 * (2.0 / param_1) * fVar7 - fVar6;
                *pfVar2 = fVar8;
                fVar6 = fVar7;
              }
              iVar3 = iVar3 + 1;
              fVar7 = fVar8;
            } while (iVar3 != (param_4 - param_3) + param_3);
          }
        }
      }
    }
  }
  return;
}
