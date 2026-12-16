// 功能：实现 casinf32：处理相关业务逻辑；调用 NAN、ABS、casinhf32，根据条件分支处理，返回处理结果。
// 名称：casinf32
// 地址：0x41f39a70
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float casinf32(float __z)

{
  float in_s1;
  float extraout_s1;

  if ((NAN(__z)) || (NAN(in_s1))) {
    if (__z != 0.0) {
      if ((3.4028235e+38 < ABS(__z)) || (3.4028235e+38 < ABS(in_s1))) {
        __z = NAN;
      }
      else {
        __z = NAN;
      }
    }
  }
  else {
    casinhf32(-in_s1);
    __z = extraout_s1;
  }
  return __z;
}
