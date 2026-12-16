// 功能：实现 atanhf：处理相关业务逻辑；调用 ABS、FUN_41f1b7b4、__atanhf_finite，根据条件分支处理，返回处理结果。
// 名称：atanhf
// 地址：0x41f1aa30
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float atanhf(float __x)

{
  float fVar1;

  if ((1.0 <= ABS(__x)) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4();
    return fVar1;
  }
  fVar1 = (float)__atanhf_finite(__x);
  return fVar1;
}
