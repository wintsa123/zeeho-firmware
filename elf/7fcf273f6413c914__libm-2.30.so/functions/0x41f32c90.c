// 功能：实现 __atan2f_finite：处理相关业务逻辑；调用 ABS、atanf32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__atan2f_finite
// 地址：0x41f32c90
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __atan2f_finite(float param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;

  fVar3 = ABS(param_2);
  fVar1 = ABS(param_1);
  fVar4 = fVar1;
  if ((uint)fVar1 < 0x7f800001) {
    fVar4 = fVar3;
  }
  if (0x7f800000 < (uint)fVar4) {
    return param_2 + param_1;
  }
  if (param_2 == 1.0) {
    fVar4 = atanf32(param_1);
    return fVar4;
  }
  uVar2 = (int)param_2 >> 0x1e & 2U | (uint)param_1 >> 0x1f;
  if (fVar1 == 0.0) {
    if (uVar2 == 2) {
      return 3.1415927;
    }
    if (uVar2 == 3) {
      return -3.1415927;
    }
    return param_1;
  }
  if (fVar3 != 0.0) {
    if (fVar3 == INFINITY) {
      if (fVar1 == INFINITY) {
        if (uVar2 == 2) {
          return 2.3561945;
        }
        if (uVar2 == 3) {
          return -2.3561945;
        }
        if (uVar2 == 1) {
          fVar4 = -0.7853982;
        }
        else {
          fVar4 = 0.7853982;
        }
        return fVar4;
      }
      if (uVar2 == 2) {
        return 3.1415927;
      }
      if (uVar2 == 3) {
        return -3.1415927;
      }
      fVar4 = 0.0;
      if (uVar2 == 1) {
        fVar4 = -0.0;
      }
      return fVar4;
    }
    if (fVar1 != INFINITY) {
      if ((int)fVar1 - (int)fVar3 < 0x1e800000) {
        if (((uint)((int)fVar1 - (int)fVar3 >> 0x17 < -0x3c) & (uint)param_2 >> 0x1f) == 0) {
          fVar4 = atanf32(ABS(param_1 / param_2));
        }
        else {
          fVar4 = 0.0;
        }
      }
      else {
        fVar4 = 1.5707964;
      }
      if (uVar2 == 1) {
        return (float)((int)fVar4 + -0x80000000);
      }
      if (uVar2 == 2) {
        return 3.1415927 - (fVar4 + 8.742278e-08);
      }
      if (uVar2 == 0) {
        return fVar4;
      }
      return (fVar4 + 8.742278e-08) - 3.1415927;
    }
  }
  if ((int)param_1 < 0) {
    fVar4 = -1.5707964;
  }
  else {
    fVar4 = 1.5707964;
  }
  return fVar4;
}
