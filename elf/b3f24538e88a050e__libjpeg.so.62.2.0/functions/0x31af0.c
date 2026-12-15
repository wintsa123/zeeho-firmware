// 功能：实现 jpeg_fdct_float：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：jpeg_fdct_float
// 地址：0x31af0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_fdct_float(float *param_1)

{
  float *pfVar1;
  float *pfVar3;
  float *pfVar2;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;

  pfVar1 = param_1 + 8;
  pfVar2 = pfVar1;
  do {
    pfVar3 = pfVar2 + 8;
    fVar7 = pfVar2[-6] - pfVar2[-3];
    fVar11 = pfVar2[-8] - pfVar2[-1];
    fVar8 = pfVar2[-7] - pfVar2[-2];
    fVar4 = fVar11 + fVar8;
    fVar5 = (pfVar2[-5] - pfVar2[-4]) + fVar7;
    fVar10 = (fVar5 - fVar4) * 0.38268343;
    fVar6 = pfVar2[-6] + pfVar2[-3];
    fVar9 = (fVar8 + fVar7) * 0.70710677;
    fVar13 = pfVar2[-8] + pfVar2[-1];
    fVar12 = pfVar2[-7] + pfVar2[-2];
    fVar7 = pfVar2[-5] + pfVar2[-4];
    fVar5 = fVar10 + fVar5 * 0.5411961;
    fVar8 = fVar13 - fVar7;
    fVar10 = fVar10 + fVar4 * 1.306563;
    fVar4 = fVar11 - fVar9;
    fVar11 = fVar11 + fVar9;
    fVar9 = ((fVar12 - fVar6) + fVar8) * 0.70710677;
    pfVar2[-3] = fVar5 + fVar4;
    fVar13 = fVar13 + fVar7;
    fVar12 = fVar12 + fVar6;
    pfVar2[-7] = fVar10 + fVar11;
    pfVar2[-1] = fVar11 - fVar10;
    pfVar2[-5] = fVar4 - fVar5;
    pfVar2[-6] = fVar8 + fVar9;
    pfVar2[-8] = fVar13 + fVar12;
    pfVar2[-2] = fVar8 - fVar9;
    pfVar2[-4] = fVar13 - fVar12;
    pfVar2 = pfVar3;
  } while (pfVar3 != param_1 + 0x48);
  do {
    pfVar2 = param_1 + 1;
    fVar7 = param_1[0x10] - param_1[0x28];
    fVar11 = *param_1 - param_1[0x38];
    fVar8 = param_1[8] - param_1[0x30];
    fVar4 = fVar11 + fVar8;
    fVar5 = (param_1[0x18] - param_1[0x20]) + fVar7;
    fVar10 = (fVar5 - fVar4) * 0.38268343;
    fVar6 = param_1[0x10] + param_1[0x28];
    fVar9 = (fVar8 + fVar7) * 0.70710677;
    fVar13 = *param_1 + param_1[0x38];
    fVar12 = param_1[8] + param_1[0x30];
    fVar7 = param_1[0x18] + param_1[0x20];
    fVar5 = fVar10 + fVar5 * 0.5411961;
    fVar8 = fVar13 - fVar7;
    fVar10 = fVar10 + fVar4 * 1.306563;
    fVar4 = fVar11 - fVar9;
    fVar11 = fVar11 + fVar9;
    fVar9 = ((fVar12 - fVar6) + fVar8) * 0.70710677;
    param_1[0x28] = fVar5 + fVar4;
    fVar13 = fVar13 + fVar7;
    fVar12 = fVar12 + fVar6;
    param_1[8] = fVar10 + fVar11;
    param_1[0x38] = fVar11 - fVar10;
    param_1[0x18] = fVar4 - fVar5;
    param_1[0x10] = fVar8 + fVar9;
    *param_1 = fVar13 + fVar12;
    param_1[0x30] = fVar8 - fVar9;
    param_1[0x20] = fVar13 - fVar12;
    param_1 = pfVar2;
  } while (pfVar2 != pfVar1);
  return;
}
