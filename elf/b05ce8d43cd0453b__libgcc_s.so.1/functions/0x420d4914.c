// 功能：实现 __gnu_fractdqsf：处理相关业务逻辑；调用 __floatdisf，返回处理结果。
// 名称：__gnu_fractdqsf
// 地址：0x420d4914
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

float __gnu_fractdqsf(void)

{
  float fVar1;

  fVar1 = (float)__floatdisf();
  return fVar1 * 1.0842022e-19;
}
