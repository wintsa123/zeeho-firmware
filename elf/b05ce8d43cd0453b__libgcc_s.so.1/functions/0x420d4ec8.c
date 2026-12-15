// 功能：实现 __gnu_fractudqsf：处理相关业务逻辑；调用 __floatundisf，返回处理结果。
// 名称：__gnu_fractudqsf
// 地址：0x420d4ec8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

float __gnu_fractudqsf(void)

{
  float fVar1;

  fVar1 = (float)__floatundisf();
  return fVar1 * 5.421011e-20;
}
