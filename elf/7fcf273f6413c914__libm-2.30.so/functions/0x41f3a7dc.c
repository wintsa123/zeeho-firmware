// 功能：实现 catanhf：处理相关业务逻辑；调用 ABS、NAN、__hypotf_finite、FUN_41f36ea8、logf32，操作全局量 LAB_41f3ab72、LAB_41f3a984，根据条件分支处理，返回处理结果。
// 名称：catanhf
// 地址：0x41f3a7dc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float catanhf(float __z)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float in_s1;
  float __x;
  float fVar4;

  fVar4 = ABS(__z);
  if (NAN(fVar4)) {
    uVar1 = 0;
joined_r0x41f3aa30:
    if (NAN(ABS(in_s1))) {
      return NAN;
    }
  }
  else {
    if (fVar4 <= 3.4028235e+38) {
      if (1.1754944e-38 <= fVar4) {
        uVar1 = 4;
      }
      else {
        if (__z == 0.0) {
          uVar1 = 2;
          goto joined_r0x41f3aa5c;
        }
        uVar1 = 3;
      }
      goto joined_r0x41f3aa30;
    }
    uVar1 = 1;
joined_r0x41f3aa5c:
    if (NAN(ABS(in_s1))) {
      if ((int)__z < 0) {
        return -0.0;
      }
      return 0.0;
    }
  }
  if (3.4028235e+38 < ABS(in_s1)) {
    if ((int)__z < 0) {
      return -0.0;
    }
    return 0.0;
  }
  __x = ABS(in_s1);
  if ((1.1754944e-38 <= __x) || (in_s1 != 0.0)) {
    if (uVar1 < 2) goto LAB_41f3ab72;
  }
  else {
    if (uVar1 < 2) {
LAB_41f3ab72:
      if (uVar1 == 0) {
        return NAN;
      }
      if ((int)__z < 0) {
        return -0.0;
      }
      return 0.0;
    }
    if (uVar1 == 2) {
      return __z;
    }
  }
  if ((1.3421773e+08 <= fVar4) || (1.3421773e+08 <= __x)) {
    if (__x <= 1.0) {
      return 1.0 / __z;
    }
    if (1.0 < fVar4) {
      fVar4 = (float)__hypotf_finite(__z * 0.5,in_s1 * 0.5);
      return ((__z / fVar4) / fVar4) * 0.25;
    }
    return (__z / in_s1) / in_s1;
  }
  if ((fVar4 != 1.0) || (1.4210855e-14 <= __x)) {
    if (__x < 1.4210855e-14) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = in_s1 * in_s1;
    }
    fVar3 = fVar2 + (1.0 - __z) * (1.0 - __z);
    fVar2 = (fVar2 + (__z + 1.0) * (__z + 1.0)) / fVar3;
    if (0.5 <= fVar2) {
      fVar2 = (float)FUN_41f36ea8((__z * 4.0) / fVar3);
    }
    else {
      fVar2 = logf32(fVar2);
    }
    fVar2 = fVar2 * 0.25;
    fVar3 = __x;
    if (fVar4 < __x) {
      fVar3 = fVar4;
      fVar4 = __x;
    }
    if (fVar3 < 5.9604645e-08) goto LAB_41f3a984;
    if (fVar4 < 1.0) {
      if ((0.75 <= fVar4) || (0.5 <= fVar3)) {
        FUN_41f384dc(fVar4,fVar3);
      }
      goto LAB_41f3a984;
    }
  }
  else {
    fVar2 = 0.5;
    if ((int)__z < 0) {
      fVar2 = -0.5;
    }
    fVar4 = logf32(__x);
    fVar2 = (0.6931472 - fVar4) * fVar2;
    if ((__x <= 1.0) && (__x < 5.9604645e-08)) goto LAB_41f3a984;
  }
LAB_41f3a984:
  __atan2f_finite(in_s1 + in_s1);
  return fVar2;
}
