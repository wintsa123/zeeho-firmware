// 功能：实现 erfcf：处理相关业务逻辑；调用 ABS、VectorSignedToFloat、expf32、coprocessor_movefromRt，操作全局量 LAB_41f36a78，根据条件分支处理，读写参数对象字段。
// 名称：erfcf
// 地址：0x41f36760
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float erfcf(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulonglong uVar13;
  float fVar14;
  float fVar15;

  fVar2 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar2) {
    fVar2 = (float)VectorSignedToFloat(((uint)param_1 >> 0x1f) << 1,(byte)(in_fpscr >> 0x16) & 3);
    return fVar2 + 1.0 / param_1;
  }
  if ((uint)fVar2 < 0x3f580000) {
    if ((uint)fVar2 < 0x32800000) {
      return 1.0 - param_1;
    }
    fVar2 = param_1 * param_1;
    fVar2 = ((((fVar2 * -2.3763017e-05 - 0.0057702702) * fVar2 - 0.02848175) * fVar2 - 0.3250421) *
             fVar2 + 0.12837917) /
            (((((fVar2 * -3.9602282e-06 + 0.00013249474) * fVar2 + 0.005081306) * fVar2 + 0.06502225
              ) * fVar2 + 0.3979172) * fVar2 + 1.0);
    if ((int)param_1 < 0x3e800000) {
      return 1.0 - (param_1 + param_1 * fVar2);
    }
    return 0.5 - ((param_1 - 0.5) + param_1 * fVar2);
  }
  if ((uint)fVar2 < 0x3fa00000) {
    fVar2 = ABS(param_1) - 1.0;
    fVar14 = (((((fVar2 * -0.0021663755 + 0.035478305) * fVar2 - 0.110894695) * fVar2 + 0.31834662)
               * fVar2 - 0.37220788) * fVar2 + 0.4148561) * fVar2 - 0.0023621186;
    fVar2 = (((((fVar2 * 0.0119845 + 0.013637084) * fVar2 + 0.12617122) * fVar2 + 0.071828656) *
              fVar2 + 0.54039794) * fVar2 + 0.10642088) * fVar2 + 1.0;
    if ((int)param_1 < 0) {
      fVar2 = fVar14 / fVar2 + 0.8450629 + 1.0;
    }
    else {
      fVar2 = 0.15493709 - fVar14 / fVar2;
    }
    return fVar2;
  }
  if ((uint)fVar2 < 0x41e00000) {
    fVar14 = ABS(param_1);
    fVar12 = 1.0 / (param_1 * param_1);
    if ((uint)fVar2 < 0x4036db6d) {
      fVar5 = 645.38727;
      fVar4 = 162.39667;
      fVar7 = 434.5659;
      fVar6 = 62.37533;
      fVar9 = 137.65776;
      fVar8 = 10.558626;
      fVar11 = 19.651272;
      fVar10 = 0.69385856;
      fVar15 = 0.009864944;
      fVar2 = (fVar12 * -9.814329 - 81.28744) * fVar12 - 184.60509;
      fVar3 = ((fVar12 * -0.060424414 + 6.5702496) * fVar12 + 108.635) * fVar12 + 429.00815;
    }
    else {
      if (((uint)(0x40bfffff < (uint)fVar2) & (uint)param_1 >> 0x1f) != 0) goto LAB_41f36a78;
      fVar5 = 3199.8582;
      fVar4 = 637.56647;
      fVar7 = 1536.7296;
      fVar2 = fVar12 * -483.5192 - 1025.0951;
      fVar6 = 160.63638;
      fVar9 = 325.7925;
      fVar8 = 17.757956;
      fVar11 = 30.33806;
      fVar10 = 0.79928327;
      fVar3 = (fVar12 * -22.440952 + 474.52853) * fVar12 + 2553.0503;
      fVar15 = 0.009864943;
    }
    uVar13 = CONCAT44((fVar11 + (fVar9 + (fVar7 + (fVar5 + fVar3 * fVar12) * fVar12) * fVar12) *
                                fVar12) * fVar12 + 1.0,fVar14) & 0xffffffffffffe000;
    fVar5 = (float)uVar13;
    fVar3 = expf32(-(fVar5 * fVar5) + -0.5625);
    fVar2 = expf32((((((fVar2 * fVar12 - fVar4) * fVar12 - fVar6) * fVar12 - fVar8) * fVar12 -
                    fVar10) * fVar12 - fVar15) / (float)(uVar13 >> 0x20) +
                   (fVar5 - fVar14) * (fVar14 + fVar5));
    if ((int)param_1 < 1) {
      fVar14 = 2.0 - (fVar3 * fVar2) / fVar14;
    }
    else {
      fVar14 = (fVar3 * fVar2) / fVar14;
      if (fVar14 == 0.0) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
      }
    }
  }
  else {
    if (0 < (int)param_1) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return 0.0;
    }
LAB_41f36a78:
    fVar14 = 2.0;
  }
  return fVar14;
}
