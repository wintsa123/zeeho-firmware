// 功能：实现 __y1f_finite：处理相关业务逻辑；调用 ABS、sincosf32、cosf32、FUN_41f33af4、FUN_41f33d10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__y1f_finite
// 地址：0x41f34068
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __y1f_finite(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_28;
  float local_24;

  fVar2 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar2) {
    return 1.0 / (param_1 + param_1 * param_1);
  }
  if (fVar2 == 0.0) {
    param_1 = -INFINITY;
  }
  else if ((int)param_1 < 0) {
    param_1 = 0.0 / (param_1 * 0.0);
  }
  else if ((int)param_1 << 1 < 0) {
    sincosf32(param_1,&local_28,&local_24);
    fVar3 = local_28 - local_24;
    fVar5 = -local_28 - local_24;
    if ((uint)fVar2 < 0x7f000000) {
      fVar4 = cosf32(param_1 + param_1);
      if (0.0 < local_28 * local_24) {
        fVar3 = fVar4 / fVar5;
      }
      else {
        fVar5 = fVar4 / fVar3;
      }
    }
    if ((uint)fVar2 < 0x48000001) {
      fVar2 = (float)FUN_41f33af4(param_1);
      fVar4 = (float)FUN_41f33d10(param_1);
      param_1 = ((fVar3 * fVar4 + fVar5 * fVar2) * 0.5641896) / SQRT(param_1);
    }
    else {
      param_1 = (fVar5 * 0.5641896) / SQRT(param_1);
    }
  }
  else if ((uint)fVar2 < 0x33000001) {
    param_1 = -0.63661975 / param_1;
    if (3.4028235e+38 < ABS(param_1)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
  }
  else {
    fVar5 = param_1 * param_1;
    fVar2 = (float)__j1f_finite();
    fVar3 = logf32(param_1);
    param_1 = (((((fVar5 * -9.190992e-08 + 2.352526e-05) * fVar5 - 0.0019125689) * fVar5 +
                0.050443873) * fVar5 - 0.1960571) /
              (((((fVar5 * 1.6655925e-11 + 6.2274146e-09) * fVar5 + 1.356088e-06) * fVar5 +
                0.00020255258) * fVar5 + 0.019916732) * fVar5 + 1.0)) * param_1 +
              (fVar2 * fVar3 - 1.0 / param_1) * 0.63661975;
  }
  return param_1;
}
