// 功能：实现 __asinf_finite：处理相关业务逻辑；调用 ABS、SQRT，操作全局量 LAB_41f32c06，根据条件分支处理，读写参数对象字段。
// 名称：__asinf_finite
// 地址：0x41f32acc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __asinf_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar1 = ABS(param_1);
  if (fVar1 == 1.0) {
    return param_1 * -4.371139e-08 + param_1 * 1.5707964;
  }
  if (0x3f800000 < (uint)fVar1) {
    return (param_1 - param_1) / (param_1 - param_1);
  }
  if ((uint)fVar1 < 0x3f000000) {
    if (0x31ffffff < (uint)fVar1) {
      fVar1 = param_1 * param_1;
      return param_1 + ((((fVar1 * 0.042166308 + 0.024179514) * fVar1 + 0.045470376) * fVar1 +
                        0.074952975) * fVar1 + 0.16666752) * fVar1 * param_1;
    }
    if (1.0 < param_1 + 1e+30) {
      return param_1;
    }
    fVar2 = (1.0 - ABS(param_1)) * 0.5;
    fVar4 = SQRT(fVar2);
    fVar3 = ((((fVar2 * 0.042166308 + 0.024179514) * fVar2 + 0.045470376) * fVar2 + 0.074952975) *
             fVar2 + 0.16666752) * fVar2;
  }
  else {
    fVar2 = (1.0 - ABS(param_1)) * 0.5;
    fVar4 = SQRT(fVar2);
    fVar3 = ((((fVar2 * 0.042166308 + 0.024179514) * fVar2 + 0.045470376) * fVar2 + 0.074952975) *
             fVar2 + 0.16666752) * fVar2;
    if (0x3f799999 < (uint)fVar1) {
      fVar4 = fVar4 + fVar3 * fVar4;
      fVar1 = 1.5707964 - (fVar4 + fVar4 + 4.371139e-08);
      goto LAB_41f32c06;
    }
  }
  fVar1 = (float)((uint)fVar4 & 0xfffff000);
  fVar2 = (fVar2 - fVar1 * fVar1) / (fVar1 + fVar4);
  fVar1 = 0.7853982 -
          (((fVar4 + fVar4) * fVar3 - (-4.371139e-08 - (fVar2 + fVar2))) -
          (0.7853982 - (fVar1 + fVar1)));
LAB_41f32c06:
  if ((int)param_1 < 1) {
    fVar1 = -fVar1;
  }
  return fVar1;
}
