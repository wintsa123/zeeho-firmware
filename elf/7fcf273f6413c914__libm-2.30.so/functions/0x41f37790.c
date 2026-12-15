// 功能：实现 tanhf32：处理相关业务逻辑；调用 ABS、expm1f32，操作全局量 LAB_41f377d2，根据条件分支处理，返回处理结果。
// 名称：tanhf32
// 地址：0x41f37790
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float tanhf32(float __x)

{
  float fVar1;

  fVar1 = ABS(__x);
  if ((uint)fVar1 < 0x7f800000) {
    if (0x41afffff < (uint)fVar1) {
      fVar1 = 1.0;
LAB_41f377d2:
      if ((int)__x < 0) {
        fVar1 = -fVar1;
      }
      return fVar1;
    }
    if (fVar1 != 0.0) {
      if (0x23ffffff < (uint)fVar1) {
        if ((uint)fVar1 < 0x3f800000) {
          fVar1 = expm1f32(ABS(__x) * -2.0);
          fVar1 = -fVar1 / (fVar1 + 2.0);
        }
        else {
          fVar1 = expm1f32(ABS(__x) + ABS(__x));
          fVar1 = 1.0 - 2.0 / (fVar1 + 2.0);
        }
        goto LAB_41f377d2;
      }
      __x = (__x + 1.0) * __x;
    }
  }
  else if ((int)__x < 0) {
    __x = 1.0 / __x - 1.0;
  }
  else {
    __x = 1.0 / __x + 1.0;
  }
  return __x;
}
