// 功能：实现 cpowf：处理相关业务逻辑；调用 clogf、NAN、FUN_41f40da8、cexpf32，根据条件分支处理，返回处理结果。
// 名称：cpowf
// 地址：0x41f3c010
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float cpowf(float __x,float __y)

{
  float fVar1;
  float extraout_s1;
  float in_s2;
  float in_s3;
  float __z;

  fVar1 = clogf(__x);
  __z = in_s2 * fVar1 - in_s3 * extraout_s1;
  if (NAN(__z) || NAN(in_s2 * extraout_s1 + in_s3 * fVar1)) {
    __z = (float)FUN_41f40da8();
  }
  fVar1 = cexpf32(__z);
  return fVar1;
}
