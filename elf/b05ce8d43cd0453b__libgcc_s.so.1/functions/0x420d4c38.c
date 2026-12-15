// 功能：实现 __gnu_fractdasf：处理相关业务逻辑；调用 __floatdisf，返回处理结果。
// 名称：__gnu_fractdasf
// 地址：0x420d4c38
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

float __gnu_fractdasf(void)

{
  float fVar1;

  fVar1 = (float)__floatdisf();
  return fVar1 * 4.656613e-10;
}
