// 功能：实现 __gnu_fractusqsf：处理相关业务逻辑；调用 VectorUnsignedToFloat，返回处理结果。
// 名称：__gnu_fractusqsf
// 地址：0x420d4e34
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

float __gnu_fractusqsf(undefined4 param_1)

{
  uint in_fpscr;
  float fVar1;

  fVar1 = (float)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return fVar1 * 2.3283064e-10;
}
