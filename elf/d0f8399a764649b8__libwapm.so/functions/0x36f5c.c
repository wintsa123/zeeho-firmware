// 功能：实现 WebRtc_rdft：处理相关业务逻辑；调用 FUN_00036b98、VectorSignedToFloat、cos、sincos、FUN_000439a8，操作全局量 LAB_00037004、LAB_00037146，根据条件分支处理，包含循环遍历。
// 名称：WebRtc_rdft
// 地址：0x36f5c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtc_rdft(int param_1,int param_2,float *param_3,int *param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint in_fpscr;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double local_40;
  double local_38;

  iVar6 = param_1 >> 2;
  iVar3 = *param_4;
  if (*param_4 * 4 < param_1) {
    *param_4 = iVar6;
    param_4[1] = 1;
    iVar3 = iVar6;
    if (2 < iVar6) {
      FUN_00036b98(iVar6,param_4,param_5);
    }
  }
  iVar1 = param_1 >> 1;
  iVar10 = param_4[1];
  if ((param_4[1] * 4 < param_1) && (param_4[1] = iVar6, iVar10 = iVar6, 1 < iVar6)) {
    iVar5 = param_1 >> 3;
    pfVar11 = (float *)(param_5 + iVar3 * 4);
    fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    dVar13 = cos((double)(fVar12 * (0.7853982 / fVar12)));
    *pfVar11 = (float)dVar13;
    pfVar2 = pfVar11 + iVar6;
    pfVar11[iVar5] = (float)dVar13 * 0.5;
    for (iVar6 = 1; pfVar11 = pfVar11 + 1, iVar5 != iVar6; iVar6 = iVar6 + 1) {
      fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      sincos((double)(fVar16 * (0.7853982 / fVar12)),&local_38,&local_40);
      *pfVar11 = (float)local_40 * 0.5;
      pfVar2 = pfVar2 + -1;
      *pfVar2 = (float)local_38 * 0.5;
    }
    if (param_2 < 0) {
LAB_00037004:
      fVar12 = (*param_3 - param_3[1]) * 0.5;
      param_3[1] = fVar12;
      *param_3 = *param_3 - fVar12;
      if (4 < param_1) {
        iVar6 = param_5 + iVar3 * 4;
        param_3[1] = -fVar12;
        iVar3 = FUN_000439a8(iVar10 << 1,iVar1);
        pfVar9 = (float *)(iVar6 + (iVar10 - iVar3) * 4);
        pfVar8 = (float *)(iVar6 + iVar3 * 4);
        pfVar2 = param_3 + param_1;
        pfVar11 = param_3;
        for (iVar6 = 2; pfVar4 = pfVar11 + 2, iVar6 < iVar1; iVar6 = iVar6 + 2) {
          pfVar7 = pfVar2 + -2;
          fVar12 = *pfVar4 - *pfVar7;
          fVar14 = *pfVar8;
          pfVar8 = pfVar8 + iVar3;
          fVar16 = *pfVar9;
          pfVar9 = pfVar9 + -iVar3;
          fVar18 = pfVar11[3] + pfVar2[-1];
          fVar20 = fVar14 * fVar18 + (0.5 - fVar16) * fVar12;
          fVar12 = (0.5 - fVar16) * fVar18 - fVar14 * fVar12;
          *pfVar4 = *pfVar4 - fVar20;
          pfVar11[3] = fVar12 - pfVar11[3];
          *pfVar7 = *pfVar7 + fVar20;
          pfVar2[-1] = fVar12 - pfVar2[-1];
          pfVar2 = pfVar7;
          pfVar11 = pfVar4;
        }
        param_3[iVar1 + 1] = -param_3[iVar1 + 1];
        FUN_000360b0(param_1,param_4 + 2,param_3);
        if (param_1 < 9) {
          iVar3 = 2;
        }
        else {
          FUN_000362a4();
          iVar3 = 8;
          while (iVar3 * 4 < param_1) {
            FUN_0003658c(param_1,iVar3,param_3,param_5);
            iVar3 = iVar3 << 2;
          }
        }
        if (param_1 == iVar3 * 4) {
          pfVar11 = (float *)((int)param_3 + param_1 * 2);
          iVar6 = 0;
          pfVar2 = (float *)((int)param_3 + param_1);
          pfVar8 = (float *)(param_1 + (int)pfVar11);
          while( true ) {
            if (iVar3 <= iVar6) break;
            iVar6 = iVar6 + 2;
            fVar12 = *pfVar8;
            fVar17 = -param_3[1] - pfVar2[1];
            fVar21 = pfVar2[1] - param_3[1];
            fVar15 = *pfVar11;
            fVar20 = *param_3 + *pfVar2;
            fVar16 = fVar15 + fVar12;
            fVar19 = *param_3 - *pfVar2;
            fVar18 = pfVar11[1] + pfVar8[1];
            fVar14 = pfVar11[1] - pfVar8[1];
            *param_3 = fVar20 + fVar16;
            param_3[1] = fVar17 - fVar18;
            fVar15 = fVar15 - fVar12;
            pfVar11[1] = fVar17 + fVar18;
            *pfVar11 = fVar20 - fVar16;
            *pfVar2 = fVar19 - fVar14;
            pfVar2[1] = fVar21 - fVar15;
            *pfVar8 = fVar19 + fVar14;
            pfVar8[1] = fVar21 + fVar15;
            pfVar2 = pfVar2 + 2;
            param_3 = param_3 + 2;
            pfVar11 = pfVar11 + 2;
            pfVar8 = pfVar8 + 2;
          }
        }
        else {
          iVar6 = 0;
          pfVar2 = param_3 + iVar3;
          while( true ) {
            if (iVar3 <= iVar6) break;
            fVar18 = *param_3;
            iVar6 = iVar6 + 2;
            fVar12 = *pfVar2;
            fVar20 = param_3[1];
            fVar16 = pfVar2[1];
            *param_3 = fVar18 + fVar12;
            param_3[1] = -fVar20 - pfVar2[1];
            *pfVar2 = fVar18 - fVar12;
            pfVar2[1] = fVar16 - fVar20;
            param_3 = param_3 + 2;
            pfVar2 = pfVar2 + 2;
          }
        }
        return;
      }
      if (param_1 == 4) {
        FUN_00036a72(4,param_3,param_5);
        return;
      }
      return;
    }
  }
  else {
    if (param_2 < 0) goto LAB_00037004;
    if (param_1 < 5) {
      if (param_1 == 4) {
        FUN_00036a72(4,param_3,param_5);
      }
      goto LAB_00037146;
    }
  }
  FUN_000360b0(param_1,param_4 + 2,param_3);
  FUN_00036a72(param_1,param_3,param_5);
  param_5 = param_5 + iVar3 * 4;
  iVar3 = FUN_000439a8(iVar10 << 1,iVar1);
  pfVar9 = (float *)(param_5 + (iVar10 - iVar3) * 4);
  pfVar8 = (float *)(param_5 + iVar3 * 4);
  pfVar11 = param_3 + param_1;
  pfVar2 = param_3;
  for (iVar6 = 2; pfVar4 = pfVar2 + 2, iVar6 < iVar1; iVar6 = iVar6 + 2) {
    pfVar7 = pfVar11 + -2;
    fVar12 = *pfVar4 - *pfVar7;
    fVar14 = *pfVar8;
    pfVar8 = pfVar8 + iVar3;
    fVar16 = *pfVar9;
    pfVar9 = pfVar9 + -iVar3;
    fVar18 = pfVar2[3] + pfVar11[-1];
    fVar20 = (0.5 - fVar16) * fVar12 - fVar14 * fVar18;
    fVar12 = fVar14 * fVar12 + (0.5 - fVar16) * fVar18;
    *pfVar4 = *pfVar4 - fVar20;
    pfVar2[3] = pfVar2[3] - fVar12;
    *pfVar7 = *pfVar7 + fVar20;
    pfVar11[-1] = pfVar11[-1] - fVar12;
    pfVar11 = pfVar7;
    pfVar2 = pfVar4;
  }
LAB_00037146:
  fVar12 = *param_3;
  *param_3 = fVar12 + param_3[1];
  param_3[1] = fVar12 - param_3[1];
  return;
}
