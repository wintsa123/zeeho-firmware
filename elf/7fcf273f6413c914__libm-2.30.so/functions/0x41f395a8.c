// 功能：实现 cacoshf：处理相关业务逻辑；调用 ABS、NAN、FUN_41f39fe0，操作全局量 LAB_41f396b0、LAB_41f39676，根据条件分支处理，返回处理结果。
// 名称：cacoshf
// 地址：0x41f395a8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float cacoshf(float __z)

{
  bool bVar1;
  float in_s1;
  float fVar2;

  fVar2 = ABS(__z);
  if (NAN(fVar2)) {
    if (3.4028235e+38 < ABS(in_s1)) {
      return INFINITY;
    }
LAB_41f396b0:
    fVar2 = NAN;
  }
  else {
    if (3.4028235e+38 < fVar2) {
      if (NAN(ABS(in_s1))) {
        return INFINITY;
      }
    }
    else {
      if (fVar2 < 1.1754944e-38) {
        fVar2 = ABS(in_s1);
        bVar1 = NAN(fVar2);
        if (__z == 0.0) {
          if (bVar1) {
            return NAN;
          }
          if (fVar2 <= 3.4028235e+38) {
            if ((fVar2 < 1.1754944e-38) && (in_s1 == 0.0)) {
              return 0.0;
            }
            goto LAB_41f39676;
          }
          goto LAB_41f395f8;
        }
      }
      else {
        bVar1 = NAN(ABS(in_s1));
      }
      if (bVar1) goto LAB_41f396b0;
      if (ABS(in_s1) <= 3.4028235e+38) {
LAB_41f39676:
        fVar2 = (float)FUN_41f39fe0(-in_s1,__z,1);
        if (-1 < (int)in_s1) {
          fVar2 = -fVar2;
        }
        return fVar2;
      }
    }
LAB_41f395f8:
    fVar2 = INFINITY;
  }
  return fVar2;
}
