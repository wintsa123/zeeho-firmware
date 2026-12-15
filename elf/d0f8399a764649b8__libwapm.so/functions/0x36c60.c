// 功能：实现 WebRtc_cdft：处理相关业务逻辑；调用 FUN_00036b98、FUN_000362a4、FUN_0003658c、FUN_000360b0、FUN_00036a72，操作全局量 LAB_00036cac、LAB_00036c9e，根据条件分支处理，包含循环遍历。
// 名称：WebRtc_cdft
// 地址：0x36c60
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtc_cdft(int param_1,int param_2,float *param_3,int *param_4,undefined4 param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_r4;
  float *pfVar10;
  undefined4 unaff_r5;
  int *piVar11;
  undefined4 unaff_r6;
  float fVar12;
  undefined4 unaff_r7;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 unaff_lr;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int *local_3c;
  int *local_30;

  if (*param_4 * 4 < param_1) {
    iVar2 = param_1 >> 2;
    *param_4 = iVar2;
    param_4[1] = 1;
    if (iVar2 < 3) goto LAB_00036cac;
    FUN_00036b98(iVar2,param_4,param_5);
  }
  else {
LAB_00036cac:
    if (param_1 < 5) {
      if (param_1 != 4) {
        return;
      }
      goto LAB_00036c9e;
    }
  }
  piVar4 = param_4 + 2;
  if (param_2 < 0) {
    param_4[2] = 0;
    iVar2 = param_1;
    for (iVar13 = 1; iVar13 * 8 < iVar2; iVar13 = iVar13 << 1) {
      piVar8 = param_4 + 1;
      iVar2 = iVar2 >> 1;
      piVar11 = piVar8 + iVar13;
      do {
        piVar8 = piVar8 + 1;
        piVar8[iVar13] = *piVar8 + iVar2;
      } while (piVar11 != piVar8);
    }
    iVar15 = iVar13 * 2;
    if (iVar2 == iVar13 * 8) {
      iVar2 = 0;
      local_3c = param_4 + 1;
      do {
        iVar14 = iVar2 * 2;
        iVar7 = local_3c[1];
        local_30 = param_4 + 1;
        for (iVar3 = 0; iVar3 != iVar2; iVar3 = iVar3 + 1) {
          iVar5 = iVar7 + iVar3 * 2;
          local_30 = local_30 + 1;
          iVar9 = *local_30 + iVar14;
          pfVar6 = param_3 + iVar5;
          iVar5 = iVar5 + iVar15;
          pfVar1 = param_3 + iVar9;
          fVar23 = pfVar6[1];
          fVar12 = *pfVar6;
          fVar20 = pfVar1[1];
          iVar9 = iVar9 + iVar13 * 4;
          *pfVar6 = *pfVar1;
          pfVar6[1] = -fVar20;
          pfVar6 = param_3 + iVar5;
          *pfVar1 = fVar12;
          iVar5 = iVar5 + iVar15;
          pfVar1[1] = -fVar23;
          pfVar1 = param_3 + iVar9;
          iVar9 = iVar9 + iVar13 * -2;
          fVar12 = *pfVar6;
          fVar23 = pfVar6[1];
          fVar20 = pfVar1[1];
          *pfVar6 = *pfVar1;
          pfVar6[1] = -fVar20;
          pfVar10 = param_3 + iVar5;
          *pfVar1 = fVar12;
          pfVar1[1] = -fVar23;
          pfVar6 = param_3 + iVar9;
          pfVar1 = param_3 + iVar5 + iVar15;
          fVar12 = *pfVar10;
          fVar20 = pfVar6[1];
          fVar23 = pfVar10[1];
          *pfVar10 = *pfVar6;
          pfVar10[1] = -fVar20;
          *pfVar6 = fVar12;
          pfVar6[1] = -fVar23;
          pfVar6 = param_3 + iVar9 + iVar13 * 4;
          fVar23 = pfVar1[1];
          fVar12 = *pfVar1;
          fVar20 = pfVar6[1];
          *pfVar1 = *pfVar6;
          pfVar1[1] = -fVar20;
          *pfVar6 = fVar12;
          pfVar6[1] = -fVar23;
        }
        iVar2 = iVar2 + 1;
        local_3c = local_3c + 1;
        iVar14 = iVar14 + *local_3c;
        param_3[iVar14 + 1] = -param_3[iVar14 + 1];
        iVar3 = iVar14 + iVar13 * 4;
        pfVar10 = param_3 + iVar15 + iVar14;
        pfVar6 = param_3 + iVar3;
        fVar12 = *pfVar10;
        fVar23 = pfVar10[1];
        pfVar1 = pfVar10 + 1;
        fVar20 = pfVar6[1];
        *pfVar10 = *pfVar6;
        *pfVar1 = -fVar20;
        *pfVar6 = fVar12;
        pfVar6[1] = -fVar23;
        param_3[iVar3 + iVar15 + 1] = -param_3[iVar3 + iVar15 + 1];
      } while (iVar13 != iVar2);
    }
    else {
      pfVar1 = param_3 + iVar15 + 1;
      param_3[1] = -param_3[1];
      *pfVar1 = -*pfVar1;
      for (iVar2 = 1; iVar13 != iVar2; iVar2 = iVar2 + 1) {
        iVar3 = piVar4[1];
        piVar8 = param_4 + 1;
        pfVar1 = param_3 + iVar3;
        pfVar6 = param_3 + iVar15 + iVar3;
        do {
          piVar8 = piVar8 + 1;
          fVar20 = *pfVar1;
          iVar7 = iVar2 * 2 + *piVar8;
          pfVar10 = param_3 + iVar7;
          fVar23 = pfVar1[1];
          fVar12 = *pfVar10;
          pfVar1[1] = -pfVar10[1];
          *pfVar1 = fVar12;
          *pfVar10 = fVar20;
          pfVar10[1] = -fVar23;
          pfVar10 = param_3 + iVar7 + iVar15;
          fVar12 = *pfVar6;
          fVar23 = pfVar6[1];
          fVar20 = pfVar10[1];
          *pfVar6 = *pfVar10;
          pfVar6[1] = -fVar20;
          *pfVar10 = fVar12;
          pfVar10[1] = -fVar23;
          pfVar1 = pfVar1 + 2;
          pfVar6 = pfVar6 + 2;
        } while (piVar4 != piVar8);
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + iVar2 * 2;
        pfVar1 = param_3 + iVar3 + 1;
        *pfVar1 = -*pfVar1;
        param_3[iVar3 + iVar15 + 1] = -param_3[iVar3 + iVar15 + 1];
      }
    }
    if (param_1 < 9) {
      iVar2 = 2;
    }
    else {
      FUN_000362a4();
      iVar2 = 8;
      while (iVar2 * 4 < param_1) {
        FUN_0003658c(param_1,iVar2,param_3,param_5,pfVar1,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                     unaff_lr);
        iVar2 = iVar2 << 2;
      }
    }
    if (param_1 == iVar2 * 4) {
      pfVar6 = (float *)((int)param_3 + param_1 * 2);
      iVar13 = 0;
      pfVar1 = (float *)((int)param_3 + param_1);
      pfVar10 = (float *)(param_1 + (int)pfVar6);
      while( true ) {
        if (iVar2 <= iVar13) break;
        iVar13 = iVar13 + 2;
        fVar12 = *pfVar10;
        fVar18 = -param_3[1] - pfVar1[1];
        fVar22 = pfVar1[1] - param_3[1];
        fVar17 = *pfVar6;
        fVar21 = *param_3 + *pfVar1;
        fVar20 = fVar17 + fVar12;
        fVar19 = *param_3 - *pfVar1;
        fVar23 = pfVar6[1] + pfVar10[1];
        fVar16 = pfVar6[1] - pfVar10[1];
        *param_3 = fVar21 + fVar20;
        param_3[1] = fVar18 - fVar23;
        fVar17 = fVar17 - fVar12;
        pfVar6[1] = fVar18 + fVar23;
        *pfVar6 = fVar21 - fVar20;
        *pfVar1 = fVar19 - fVar16;
        pfVar1[1] = fVar22 - fVar17;
        *pfVar10 = fVar19 + fVar16;
        pfVar10[1] = fVar22 + fVar17;
        pfVar1 = pfVar1 + 2;
        param_3 = param_3 + 2;
        pfVar6 = pfVar6 + 2;
        pfVar10 = pfVar10 + 2;
      }
    }
    else {
      iVar13 = 0;
      pfVar1 = param_3 + iVar2;
      while( true ) {
        if (iVar2 <= iVar13) break;
        fVar23 = *param_3;
        iVar13 = iVar13 + 2;
        fVar12 = *pfVar1;
        fVar21 = param_3[1];
        fVar20 = pfVar1[1];
        *param_3 = fVar23 + fVar12;
        param_3[1] = -fVar21 - pfVar1[1];
        *pfVar1 = fVar23 - fVar12;
        pfVar1[1] = fVar20 - fVar21;
        param_3 = param_3 + 2;
        pfVar1 = pfVar1 + 2;
      }
    }
    return;
  }
  FUN_000360b0(param_1,piVar4,param_3);
LAB_00036c9e:
  FUN_00036a72(param_1,param_3,param_5);
  return;
}
