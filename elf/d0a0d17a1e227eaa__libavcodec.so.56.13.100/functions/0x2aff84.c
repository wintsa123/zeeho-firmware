// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_002aff84
// 地址：0x2aff84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002aff84(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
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

  pfVar3 = param_2 + param_3 * 2;
  pfVar2 = pfVar3 + param_3 * 2;
  fVar12 = param_2[1];
  pfVar1 = pfVar2 + param_3 * 2;
  fVar5 = *pfVar3;
  fVar6 = *pfVar2;
  fVar13 = pfVar3[1];
  fVar7 = *pfVar1;
  fVar9 = pfVar2[1];
  fVar11 = pfVar1[param_3 * 2];
  fVar10 = pfVar1[1];
  fVar8 = (pfVar1 + param_3 * 2)[1];
  *param_1 = fVar5 + *param_2 + fVar6 + fVar7 + fVar11;
  fVar4 = *param_2;
  param_1[1] = fVar13 + fVar12 + fVar9 + fVar10 + fVar8;
  fVar12 = param_2[1];
  param_1[2] = (fVar5 * 0.309017 - fVar13 * 0.95105654) + fVar4 +
               (fVar6 * -0.809017 - fVar9 * 0.58778524) + fVar7 * -0.809017 + fVar10 * 0.58778524 +
               fVar11 * 0.309017 + fVar8 * 0.95105654;
  fVar4 = *param_2;
  param_1[3] = fVar5 * 0.95105654 + fVar13 * 0.309017 + fVar12 +
               fVar6 * 0.58778524 + fVar9 * -0.809017 + (fVar10 * -0.809017 - fVar7 * 0.58778524) +
               (fVar8 * 0.309017 - fVar11 * 0.95105654);
  fVar12 = param_2[1];
  param_1[4] = (fVar5 * -0.809017 - fVar13 * 0.58778524) + fVar4 +
               fVar6 * 0.309017 + fVar9 * 0.95105654 + (fVar7 * 0.309017 - fVar10 * 0.95105654) +
               fVar11 * -0.809017 + fVar8 * 0.58778524;
  fVar4 = *param_2;
  param_1[5] = fVar5 * 0.58778524 + fVar13 * -0.809017 + fVar12 +
               (fVar9 * 0.309017 - fVar6 * 0.95105654) + fVar7 * 0.95105654 + fVar10 * 0.309017 +
               (fVar8 * -0.809017 - fVar11 * 0.58778524);
  fVar12 = param_2[1];
  param_1[6] = fVar5 * -0.809017 + fVar13 * 0.58778524 + fVar4 +
               (fVar6 * 0.309017 - fVar9 * 0.95105654) + fVar7 * 0.309017 + fVar10 * 0.95105654 +
               (fVar11 * -0.809017 - fVar8 * 0.58778524);
  fVar4 = *param_2;
  param_1[7] = (fVar13 * -0.809017 - fVar5 * 0.58778524) + fVar12 +
               fVar6 * 0.95105654 + fVar9 * 0.309017 + (fVar10 * 0.309017 - fVar7 * 0.95105654) +
               fVar11 * 0.58778524 + fVar8 * -0.809017;
  fVar12 = param_2[1];
  param_1[8] = fVar5 * 0.309017 + fVar13 * 0.95105654 + fVar4 +
               fVar6 * -0.809017 + fVar9 * 0.58778524 + (fVar7 * -0.809017 - fVar10 * 0.58778524) +
               (fVar11 * 0.309017 - fVar8 * 0.95105654);
  param_1[9] = (fVar13 * 0.309017 - fVar5 * 0.95105654) + fVar12 +
               (fVar9 * -0.809017 - fVar6 * 0.58778524) + fVar7 * 0.58778524 + fVar10 * -0.809017 +
               fVar11 * 0.95105654 + fVar8 * 0.309017;
  return;
}
