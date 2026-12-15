// 功能：实现 casinhf32：处理相关业务逻辑；调用 ABS、NAN、FUN_41f39fe0，操作全局量 LAB_41f39e70，根据条件分支处理，返回处理结果。
// 名称：casinhf32
// 地址：0x41f39e34
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float casinhf32(float __z)

{
  int iVar1;
  float in_s1;
  float fVar2;

  fVar2 = ABS(__z);
  if (NAN(fVar2)) {
    fVar2 = ABS(in_s1);
    if (!NAN(fVar2)) {
      if (3.4028235e+38 < fVar2) {
        if ((int)__z < 0) {
          return -INFINITY;
        }
        return INFINITY;
      }
      if ((fVar2 < 1.1754944e-38) && (in_s1 == 0.0)) {
        return __z;
      }
    }
  }
  else {
    if (fVar2 <= 3.4028235e+38) {
      if (fVar2 < 1.1754944e-38) {
        if (__z == 0.0) {
          if (!NAN(ABS(in_s1))) {
            iVar1 = 2;
LAB_41f39e70:
            if (3.4028235e+38 < ABS(in_s1)) {
              if ((int)__z < 0) {
                return -INFINITY;
              }
              return INFINITY;
            }
            if (((ABS(in_s1) < 1.1754944e-38) && (in_s1 == 0.0)) && (iVar1 == 2)) {
              return __z;
            }
            fVar2 = (float)FUN_41f39fe0(0);
            return fVar2;
          }
        }
        else if (!NAN(ABS(in_s1))) {
          iVar1 = 3;
          goto LAB_41f39e70;
        }
      }
      else if (!NAN(ABS(in_s1))) {
        iVar1 = 4;
        goto LAB_41f39e70;
      }
      return NAN;
    }
    if (!NAN(ABS(in_s1))) {
      if (ABS(in_s1) <= 3.4028235e+38) {
        return __z;
      }
      if ((int)__z < 0) {
        return -INFINITY;
      }
      return INFINITY;
    }
  }
  return __z;
}
