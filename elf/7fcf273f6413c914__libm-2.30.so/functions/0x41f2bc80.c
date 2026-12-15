// 功能：实现 tanhf64：处理相关业务逻辑；调用 expm1f64、ABS，根据条件分支处理，返回处理结果。
// 名称：tanhf64
// 地址：0x41f2bc80
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double tanhf64(double __x)

{
  double dVar1;
  int local_18;
  uint uStack_14;

  uStack_14 = (uint)((ulonglong)__x >> 0x20);
  uStack_14 = uStack_14 & 0x7fffffff;
  if (0x7fefffff < uStack_14) {
    if ((longlong)__x < 0) {
      return 1.0 / __x - 1.0;
    }
    return 1.0 / __x + 1.0;
  }
  if (uStack_14 < 0x40360000) {
    local_18 = SUB84(__x,0);
    if (local_18 == 0 && ((ulonglong)__x & 0x7fffffff00000000) == 0) {
      return __x;
    }
    if (uStack_14 < 0x3c800000) {
      return (__x + 1.0) * __x;
    }
    if (uStack_14 < 0x3ff00000) {
      dVar1 = expm1f64(ABS(__x) * -2.0);
      dVar1 = -dVar1 / (dVar1 + 2.0);
    }
    else {
      dVar1 = expm1f64(ABS(__x) + ABS(__x));
      dVar1 = 1.0 - 2.0 / (dVar1 + 2.0);
    }
  }
  else {
    dVar1 = 1.0;
  }
  if ((longlong)__x < 0) {
    return -dVar1;
  }
  return dVar1;
}
