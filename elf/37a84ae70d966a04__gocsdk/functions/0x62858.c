// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00063188、FUN_00063140、FUN_0006b118、FUN_0006264c、VectorUnsignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00062858
// 地址：0x62858
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float FUN_00062858(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  float *extraout_r2;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;

  iVar1 = FUN_00063188(param_1[1],param_2,*param_1);
  if (iVar1 == 0) {
    fVar16 = 0.0;
    iVar1 = 0;
    pfVar5 = (float *)(param_1 + 0x15);
    pfVar6 = (float *)(param_1 + 0xd);
    do {
      piVar2 = (int *)FUN_00063140(param_1[1],3,iVar1);
      FUN_0006b118(pfVar5[-0x12],*piVar2,param_1[2],param_1[0xb],param_1[0xc]);
      pfVar9 = (float *)*piVar2;
      uVar8 = param_1[2];
      pfVar4 = extraout_r2;
      if (uVar8 < 2) {
        pfVar4 = (float *)param_1[0xc];
      }
      fVar16 = fVar16 + ((*pfVar9 - *pfVar6) * (*pfVar9 - *pfVar6)) / (*pfVar5 + 1.1754944e-38);
      if (1 < uVar8) {
        pfVar4 = (float *)param_1[0xc];
        pfVar10 = pfVar9 + 1;
        pfVar7 = (float *)param_1[0xb];
        pfVar11 = pfVar4;
        do {
          fVar14 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          fVar15 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          fVar13 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          fVar16 = fVar16 + ((fVar14 - fVar15) * (fVar14 - fVar15)) / (fVar13 + 1.1754944e-38);
        } while (pfVar10 != pfVar9 + uVar8);
      }
      iVar1 = iVar1 + 1;
      *pfVar6 = ((float *)param_1[0xb])[uVar8 - 1];
      *pfVar5 = pfVar4[uVar8 - 1];
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar1 != 8);
    fVar13 = (float)FUN_0006264c(param_1,param_4,param_5);
    if ((int)param_1[0x27] < 1) {
      fVar14 = (float)VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = (fVar16 / fVar14) * fVar13;
      if (16.0 <= fVar13) {
        fVar16 = 1.0;
      }
      else {
        dVar12 = cos((double)(fVar13 * 0.19634955 + 3.1415927));
        fVar16 = (float)((dVar12 + 1.0) * 0.5);
        fVar16 = fVar16 * fVar16;
      }
    }
    else {
      fVar16 = 3.5622e-30;
      param_1[0x27] = param_1[0x27] + -1;
    }
    if (param_1[0x1f] == param_1[0x21] + -4) {
      operator_delete((void *)param_1[0x20]);
      iVar1 = param_1[0x22];
      param_1[0x22] = iVar1 + 4;
      iVar1 = *(int *)(iVar1 + 4);
      param_1[0x20] = iVar1;
      param_1[0x1f] = iVar1;
      param_1[0x21] = iVar1 + 0x200;
    }
    else {
      param_1[0x1f] = param_1[0x1f] + 4;
    }
    pfVar5 = (float *)param_1[0x23];
    if (pfVar5 == (float *)(param_1[0x25] + -4)) {
      iVar1 = param_1[0x26];
      if ((uint)(param_1[0x1e] - (iVar1 - param_1[0x1d] >> 2)) < 2) {
        FUN_0006271c(param_1 + 0x1d,1,0);
        iVar1 = param_1[0x26];
      }
      pvVar3 = operator_new(0x200);
      *(void **)(iVar1 + 4) = pvVar3;
      if ((float *)param_1[0x23] != (float *)0x0) {
        *(float *)param_1[0x23] = fVar16;
      }
      iVar1 = param_1[0x26];
      param_1[0x26] = iVar1 + 4;
      pfVar6 = *(float **)(iVar1 + 4);
      param_1[0x24] = pfVar6;
      param_1[0x23] = pfVar6;
      param_1[0x25] = pfVar6 + 0x80;
    }
    else {
      pfVar6 = pfVar5 + 1;
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = fVar16;
      }
      param_1[0x23] = pfVar6;
    }
    pfVar5 = (float *)param_1[0x1f];
    pfVar4 = (float *)param_1[0x21];
    iVar1 = param_1[0x22];
    if (pfVar5 == pfVar6) {
      fVar16 = *pfVar6;
    }
    else {
      fVar16 = *pfVar5;
      while( true ) {
        pfVar5 = pfVar5 + 1;
        if (pfVar5 == pfVar4) {
          pfVar5 = *(float **)(iVar1 + 4);
          iVar1 = iVar1 + 4;
          pfVar4 = pfVar5 + 0x80;
        }
        if (pfVar6 == pfVar5) break;
        if (fVar16 < *pfVar5) {
          fVar16 = *pfVar5;
        }
      }
    }
  }
  else {
    fVar16 = -1.0;
  }
  return fVar16;
}
