// 功能：实现 __remainderf_finite：处理相关业务逻辑；调用 ABS、__fmodf_finite，操作全局量 LAB_41f3538c、LAB_41f35378，根据条件分支处理，读写参数对象字段。
// 名称：__remainderf_finite
// 地址：0x41f35310
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __remainderf_finite(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar1 = ABS(param_2);
  if (fVar1 == 0.0) {
LAB_41f3538c:
    return (param_1 * param_2) / (param_1 * param_2);
  }
  fVar2 = fVar1;
  if ((uint)fVar1 < 0x7f800001) {
    fVar2 = ABS(param_1);
  }
  if (0x7f7fffff < (uint)fVar2) goto LAB_41f3538c;
  fVar2 = param_1;
  if ((uint)fVar1 < 0x7f000000) {
    fVar2 = (float)__fmodf_finite(param_1,param_2 + param_2);
  }
  if (fVar1 == ABS(param_1)) {
    return fVar2 * 0.0;
  }
  fVar2 = ABS(fVar2);
  fVar3 = ABS(param_2);
  fVar1 = fVar2;
  if (((uint)param_2 & 0x7f000000) == 0) {
    if ((fVar2 + fVar2 <= fVar3) || (fVar1 = fVar2 - fVar3, fVar1 + fVar1 < fVar3))
    goto LAB_41f35378;
  }
  else if ((fVar2 <= fVar3 * 0.5) || (fVar1 = fVar2 - fVar3, fVar1 < fVar3 * 0.5))
  goto LAB_41f35378;
  fVar1 = (fVar2 - fVar3) - fVar3;
LAB_41f35378:
  return (float)((uint)fVar1 ^ (uint)param_1 & 0x80000000);
}
