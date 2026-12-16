// 功能：实现 __atanhf_finite：处理相关业务逻辑；调用 ABS、FUN_41f36ea8，根据条件分支处理，返回处理结果。
// 名称：__atanhf_finite
// 地址：0x41f32e44
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __atanhf_finite(float param_1)

{
  float fVar1;

  fVar1 = ABS(param_1);
  if (0.5 <= fVar1) {
    if (1.0 <= fVar1) {
      if (fVar1 == 1.0) {
        return param_1 / 0.0;
      }
      return (param_1 - param_1) / (param_1 - param_1);
    }
    fVar1 = (float)FUN_41f36ea8((fVar1 + fVar1) / (1.0 - fVar1));
  }
  else {
    if (fVar1 < 3.7252903e-09) {
      if (1.1754944e-38 <= fVar1) {
        return param_1;
      }
      return param_1;
    }
    fVar1 = (float)FUN_41f36ea8((fVar1 * (fVar1 + fVar1)) / (1.0 - fVar1) + fVar1 + fVar1);
  }
  fVar1 = ABS(fVar1 * 0.5);
  if ((int)param_1 < 0) {
    fVar1 = -fVar1;
  }
  return fVar1;
}
