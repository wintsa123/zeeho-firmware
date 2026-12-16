// 功能：实现 __j0f_finite：处理相关业务逻辑；调用 ABS、sincosf32、cosf32、FUN_41f332fc、FUN_41f33518，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__j0f_finite
// 地址：0x41f33764
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __j0f_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float __x;
  float fVar4;
  float local_20;
  float local_1c;

  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x7f800000) {
    __x = ABS(param_1);
    if (-1 < (int)param_1 << 1) {
      if (0x38ffffff < (uint)fVar1) {
        param_1 = param_1 * param_1;
        fVar3 = ((((param_1 * -4.618327e-09 + 1.8295405e-06) * param_1 - 0.0001899793) * param_1 +
                 0.015625) * param_1) /
                ((((param_1 * 1.1661401e-09 + 5.135465e-07) * param_1 + 0.000116926785) * param_1 +
                 0.015619103) * param_1 + 1.0);
        if ((uint)fVar1 < 0x3f800000) {
          return (fVar3 - 0.25) * param_1 + 1.0;
        }
        return fVar3 * param_1 + (__x * 0.5 + 1.0) * (1.0 - __x * 0.5);
      }
      if ((uint)fVar1 < 0x32000000) {
        return 1.0;
      }
      return 1.0 - __x * 0.25 * __x;
    }
    sincosf32(__x,&local_20,&local_1c);
    fVar4 = local_20 - local_1c;
    fVar3 = local_20 + local_1c;
    if ((uint)fVar1 < 0x7f000000) {
      fVar2 = cosf32(__x + __x);
      if (local_20 * local_1c < 0.0) {
        fVar3 = -fVar2 / fVar4;
      }
      else {
        fVar4 = -fVar2 / fVar3;
      }
    }
    if ((uint)fVar1 < 0x48000001) {
      fVar1 = (float)FUN_41f332fc(__x);
      fVar2 = (float)FUN_41f33518(__x);
      fVar1 = ((fVar3 * fVar1 - fVar4 * fVar2) * 0.5641896) / SQRT(__x);
    }
    else {
      fVar1 = (fVar3 * 0.5641896) / SQRT(__x);
    }
  }
  else {
    fVar1 = 1.0 / (param_1 * param_1);
  }
  return fVar1;
}
