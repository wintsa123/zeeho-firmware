// 功能：实现 j1f32：处理相关业务逻辑；调用 ABS、FUN_41f1b7b4、__j1f_finite，根据条件分支处理，返回处理结果。
// 名称：j1f32
// 地址：0x41f1adb0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float j1f32(float param_1)

{
  float fVar1;

  if ((1.4148476e+16 < ABS(param_1)) && (_LIB_VERSION != 2 && _LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x88);
    return fVar1;
  }
  fVar1 = (float)__j1f_finite(param_1);
  return fVar1;
}
