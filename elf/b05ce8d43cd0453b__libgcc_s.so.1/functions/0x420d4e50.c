// 功能：实现 __gnu_fractusqdf：处理相关业务逻辑；调用 VectorUnsignedToFloat，返回处理结果。
// 名称：__gnu_fractusqdf
// 地址：0x420d4e50
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractusqdf(undefined4 param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar1 * 2.3283064365386963e-10,0);
}
