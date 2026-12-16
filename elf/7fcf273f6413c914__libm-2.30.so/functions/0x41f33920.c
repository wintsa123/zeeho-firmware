// 功能：实现 __y0f_finite：处理相关业务逻辑；调用 ABS、sincosf32、cosf32、FUN_41f332fc、FUN_41f33518，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__y0f_finite
// 地址：0x41f33920
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __y0f_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_20;
  float local_1c;

  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    return 1.0 / (param_1 + param_1 * param_1);
  }
  if (fVar1 == 0.0) {
    fVar1 = -INFINITY;
  }
  else {
    if ((int)param_1 < 0) {
      return 0.0 / (param_1 * 0.0);
    }
    if ((int)param_1 << 1 < 0) {
      sincosf32(param_1,&local_20,&local_1c);
      fVar4 = local_20 - local_1c;
      fVar2 = local_20 + local_1c;
      if ((uint)fVar1 < 0x7f000000) {
        fVar3 = cosf32(param_1 + param_1);
        if (local_20 * local_1c < 0.0) {
          fVar2 = -fVar3 / fVar4;
        }
        else {
          fVar4 = -fVar3 / fVar2;
        }
      }
      if ((uint)fVar1 < 0x48000001) {
        fVar1 = (float)FUN_41f332fc(param_1);
        fVar3 = (float)FUN_41f33518(param_1);
        fVar1 = ((fVar2 * fVar3 + fVar4 * fVar1) * 0.5641896) / SQRT(param_1);
      }
      else {
        fVar1 = (fVar4 * 0.5641896) / SQRT(param_1);
      }
    }
    else {
      if (0x39800000 < (uint)fVar1) {
        fVar4 = param_1 * param_1;
        fVar1 = (float)__j0f_finite();
        fVar2 = logf32(param_1);
        return ((((((fVar4 * -3.982052e-11 + 1.9559014e-08) * fVar4 - 3.8140706e-06) * fVar4 +
                  0.00034745343) * fVar4 - 0.013818568) * fVar4 + 0.17666645) * fVar4 - 0.0738043) /
               ((((fVar4 * 4.4111031e-10 + 2.5915085e-07) * fVar4 + 7.6006865e-05) * fVar4 +
                0.012730484) * fVar4 + 1.0) + fVar1 * fVar2 * 0.63661975;
      }
      fVar1 = logf32(param_1);
      fVar1 = fVar1 * 0.63661975 - 0.0738043;
    }
  }
  return fVar1;
}
