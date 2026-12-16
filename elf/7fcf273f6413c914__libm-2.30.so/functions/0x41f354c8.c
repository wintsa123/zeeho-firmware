// 功能：实现 __sinhf_finite：处理相关业务逻辑；调用 ABS、expf32、expm1f32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__sinhf_finite
// 地址：0x41f354c8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __sinhf_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    return param_1 + param_1;
  }
  if ((int)param_1 < 0) {
    fVar3 = -0.5;
  }
  else {
    fVar3 = 0.5;
  }
  if (0x41afffff < (uint)fVar1) {
    if ((uint)fVar1 < 0x42b17180) {
      param_1 = expf32(ABS(param_1));
      param_1 = param_1 * fVar3;
    }
    else if ((uint)fVar1 < 0x42b2d4fd) {
      param_1 = expf32(ABS(param_1) * 0.5);
      param_1 = fVar3 * param_1 * param_1;
    }
    else {
      param_1 = param_1 * 1e+37;
    }
    return param_1;
  }
  if ((uint)fVar1 < 0x31800000) {
    if (1.0 < param_1 + 1e+37) {
      return param_1;
    }
    fVar2 = expm1f32(ABS(param_1));
  }
  else {
    fVar2 = expm1f32(ABS(param_1));
    if (0x3f7fffff < (uint)fVar1) {
      return (fVar2 / (fVar2 + 1.0) + fVar2) * fVar3;
    }
  }
  return ((fVar2 + fVar2) - (fVar2 * fVar2) / (fVar2 + 1.0)) * fVar3;
}
