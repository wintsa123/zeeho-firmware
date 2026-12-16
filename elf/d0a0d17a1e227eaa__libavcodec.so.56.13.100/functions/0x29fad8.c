// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x140、0x1e0、0x208。
// 名称：FUN_0029fad8
// 地址：0x29fad8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0029fad8(float *param_1,float *param_2,double *param_3,int param_4,int param_5,int *param_6
                 )

{
  double *pdVar1;
  float *pfVar2;
  float *pfVar3;
  double *pdVar4;
  double *pdVar5;
  uint uVar6;
  double *pdVar7;
  float *pfVar8;
  double *pdVar9;
  float fVar10;
  double dVar11;
  double dVar12;

  pdVar4 = (double *)*param_6;
  pdVar7 = pdVar4 + 0xa0;
  pdVar9 = pdVar4 + 0x140;
  pdVar1 = pdVar4;
  pfVar8 = param_2;
  do {
    pdVar5 = pdVar1 + 1;
    dVar11 = (double)*param_1 * *pdVar1;
    if ((((param_4 != 1) && (dVar11 = dVar11 + (double)param_1[1] * pdVar1[0x28], param_4 != 2)) &&
        (dVar11 = dVar11 + (double)param_1[2] * pdVar1[0x50], param_4 != 3)) &&
       (((((dVar11 = dVar11 + (double)param_1[3] * pdVar1[0x78], param_4 != 4 &&
           (dVar11 = dVar11 + (double)param_1[4] * *pdVar7, param_4 != 5)) &&
          ((dVar11 = dVar11 + (double)param_1[5] * pdVar7[0x28], param_4 != 6 &&
           ((dVar11 = dVar11 + (double)param_1[6] * pdVar7[0x50], param_4 != 7 &&
            (dVar11 = dVar11 + (double)param_1[7] * pdVar7[0x78], param_4 != 8)))))) &&
         ((dVar11 = dVar11 + (double)param_1[8] * *pdVar9, param_4 != 9 &&
          ((((dVar11 = dVar11 + (double)param_1[9] * pdVar9[0x28], param_4 != 10 &&
             (dVar11 = dVar11 + (double)param_1[10] * pdVar9[0x50], param_4 != 0xb)) &&
            (dVar11 = dVar11 + (double)param_1[0xb] * pdVar9[0x78], param_4 != 0xc)) &&
           ((dVar11 = dVar11 + (double)param_1[0xc] * pdVar1[0x1e0], param_4 != 0xd &&
            (dVar11 = dVar11 + (double)param_1[0xd] * pdVar1[0x208], param_4 != 0xe)))))))) &&
        (dVar11 = dVar11 + (double)param_1[0xe] * pdVar1[0x230], param_4 == 0x10)))) {
      dVar11 = dVar11 + (double)param_1[0xf] * pdVar1[600];
    }
    pdVar7 = pdVar7 + 1;
    pdVar9 = pdVar9 + 1;
    *pfVar8 = (float)((double)*pfVar8 + dVar11);
    pfVar8 = pfVar8 + 1;
    pdVar1 = pdVar5;
  } while (pdVar4 + 0x28 != pdVar5);
  pdVar4 = (double *)param_6[param_4];
  pfVar8 = param_2 + 0x18;
  pdVar7 = pdVar4 + 0xa0;
  pdVar9 = pdVar4 + 0x140;
  pdVar1 = pdVar4;
  do {
    pdVar5 = pdVar1 + 1;
    dVar11 = (double)param_1[param_4 + 0xd] * *pdVar1;
    if (((param_5 != 1) &&
        (dVar11 = dVar11 + (double)param_1[param_4 + 0xe] * pdVar1[0x28], param_5 != 2)) &&
       ((((dVar11 = dVar11 + (double)param_1[param_4 + 0xf] * pdVar1[0x50], param_5 != 3 &&
          (((dVar11 = dVar11 + (double)param_1[param_4 + 0x10] * pdVar1[0x78], param_5 != 4 &&
            (dVar11 = dVar11 + (double)param_1[param_4 + 0x11] * *pdVar7, param_5 != 5)) &&
           (dVar11 = dVar11 + (double)param_1[param_4 + 0x12] * pdVar7[0x28], param_5 != 6)))) &&
         (((dVar11 = dVar11 + (double)param_1[param_4 + 0x13] * pdVar7[0x50], param_5 != 7 &&
           (dVar11 = dVar11 + (double)param_1[param_4 + 0x14] * pdVar7[0x78], param_5 != 8)) &&
          (dVar11 = dVar11 + (double)param_1[param_4 + 0x15] * *pdVar9, param_5 != 9)))) &&
        (dVar11 = dVar11 + (double)param_1[param_4 + 0x16] * pdVar9[0x28], param_5 == 0xb)))) {
      dVar11 = dVar11 + (double)param_1[param_4 + 0x17] * pdVar9[0x50];
    }
    pdVar7 = pdVar7 + 1;
    pdVar9 = pdVar9 + 1;
    *pfVar8 = (float)((double)*pfVar8 + dVar11);
    pfVar8 = pfVar8 + 1;
    pdVar1 = pdVar5;
  } while (pdVar5 != pdVar4 + 0x28);
  uVar6 = 0x27;
  pfVar8 = param_1 + param_4;
  do {
    while( true ) {
      fVar10 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      uVar6 = uVar6 & 0x3f;
      dVar11 = (double)fVar10;
      if (uVar6 < 0x28) break;
      pfVar3 = param_2 + uVar6 + 1;
      pdVar1 = param_3;
      do {
        pfVar3 = pfVar3 + -1;
        dVar12 = *pdVar1;
        pdVar1 = pdVar1 + 1;
        *pfVar3 = (float)((double)*pfVar3 + dVar12 * dVar11);
      } while (pfVar3 != param_2 + (uVar6 - 0x27));
      uVar6 = uVar6 + 2;
      if (pfVar8 == param_1 + param_4 + 0xd) {
        return;
      }
    }
    pfVar3 = param_2 + uVar6 + 1;
    pdVar1 = param_3;
    do {
      pfVar2 = pfVar3;
      pfVar3 = pfVar2 + -1;
      dVar12 = *pdVar1;
      pdVar1 = pdVar1 + 1;
      *pfVar3 = (float)((double)*pfVar3 + dVar11 * dVar12);
    } while (param_2 != pfVar3);
    if (0x27 - uVar6 != 0) {
      pdVar1 = param_3 + uVar6 + 1;
      pfVar3 = param_2 + 0x40;
      do {
        pfVar3 = pfVar3 + -1;
        dVar12 = *pdVar1;
        pdVar1 = pdVar1 + 1;
        *pfVar3 = (float)((double)*pfVar3 + dVar11 * dVar12);
      } while (pfVar3 != pfVar2 + (0x3f - (0x27 - uVar6)));
    }
    uVar6 = uVar6 + 2;
  } while (pfVar8 != param_1 + param_4 + 0xd);
  return;
}
