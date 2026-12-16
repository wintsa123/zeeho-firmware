// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、VectorSignedToFloat，操作全局量 LAB_41f36f98、LAB_41f37038，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41f36ea8
// 地址：0x41f36ea8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f36ea8(float param_1)

{
  int iVar1;
  uint uVar2;
  uint in_fpscr;
  float in_s12;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  if ((int)param_1 < 0x3ed413d7) {
    fVar6 = ABS(param_1);
    if (0x3f7fffff < (uint)fVar6) {
      if (param_1 == -1.0) {
        fVar6 = -INFINITY;
      }
      else {
        fVar6 = (param_1 - param_1) / (param_1 - param_1);
      }
      return fVar6;
    }
    if ((uint)fVar6 < 0x31000000) {
      if (0x247fffff < (uint)fVar6) {
        param_1 = param_1 - param_1 * param_1 * 0.5;
      }
      return param_1;
    }
    if (0x416a09e0 < (int)param_1 + 0x416a09e0U) {
      iVar1 = 0;
      fVar6 = param_1 * 0.5 * param_1;
      goto LAB_41f36f98;
    }
LAB_41f37038:
    fVar6 = param_1 + 1.0;
    iVar1 = ((int)fVar6 >> 0x17) + -0x7f;
    if (iVar1 < 1) {
      param_1 = param_1 - (fVar6 - 1.0);
    }
    else {
      param_1 = 1.0 - (fVar6 - param_1);
    }
    in_s12 = param_1 / fVar6;
  }
  else {
    if (0x7f7fffff < (int)param_1) {
      return param_1 + param_1;
    }
    if ((int)param_1 < 0x5a000000) goto LAB_41f37038;
    in_s12 = 0.0;
    iVar1 = ((int)param_1 >> 0x17) + -0x7f;
    fVar6 = param_1;
  }
  uVar2 = (uint)fVar6 & 0x7fffff;
  if (uVar2 < 0x3504f7) {
    param_1 = (float)(uVar2 | 0x3f800000);
  }
  else {
    param_1 = (float)(uVar2 | 0x3f000000);
    iVar1 = iVar1 + 1;
    uVar2 = (int)(0x800000 - uVar2) >> 2;
  }
  param_1 = param_1 - 1.0;
  fVar6 = param_1 * 0.5 * param_1;
  if (uVar2 == 0) {
    if (param_1 != 0.0) {
      fVar6 = (1.0 - param_1 * 0.6666667) * fVar6;
      if (iVar1 == 0) {
        return param_1 - fVar6;
      }
      fVar5 = (float)VectorSignedToFloat(iVar1,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      return fVar5 * 0.6931381 - ((fVar6 - (in_s12 + fVar5 * 9.058001e-06)) - param_1);
    }
    if (iVar1 == 0) {
      return 0.0;
    }
    fVar6 = (float)VectorSignedToFloat(iVar1,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    return in_s12 + fVar6 * 9.058001e-06 + fVar6 * 0.6931381;
  }
LAB_41f36f98:
  fVar5 = param_1 / (param_1 + 2.0);
  fVar3 = fVar5 * fVar5;
  fVar3 = ((((((fVar3 * 0.14798199 + 0.15313838) * fVar3 + 0.18183573) * fVar3 + 0.22222199) * fVar3
            + 0.2857143) * fVar3 + 0.4) * fVar3 + 0.6666667) * fVar3;
  if (iVar1 == 0) {
    return param_1 - (fVar6 - (fVar3 + fVar6) * fVar5);
  }
  fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  return fVar4 * 0.6931381 -
         ((fVar6 - (in_s12 + fVar4 * 9.058001e-06 + (fVar3 + fVar6) * fVar5)) - param_1);
}
