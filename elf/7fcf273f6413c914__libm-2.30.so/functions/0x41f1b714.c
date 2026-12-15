// 功能：实现 lgammaf：处理相关业务逻辑；调用 __lgammaf_r_finite、ABS、floorf、FUN_41f1b7b4，根据条件分支处理，返回处理结果。
// 名称：lgammaf
// 地址：0x41f1b714
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float lgammaf(float param_1)

{
  float fVar1;
  undefined4 local_14;

  fVar1 = (float)__lgammaf_r_finite(&local_14);
  if (_LIB_VERSION != 3) {
    signgam = local_14;
  }
  if (((3.4028235e+38 < ABS(fVar1)) && (ABS(param_1) <= 3.4028235e+38)) && (_LIB_VERSION != -1)) {
    floorf(param_1);
    fVar1 = (float)FUN_41f1b7b4(param_1,param_1);
  }
  return fVar1;
}
