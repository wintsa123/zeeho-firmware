// 功能：实现 logbf：处理相关业务逻辑；调用 ABS、LZCOUNT、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：logbf
// 地址：0x41f370f8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float logbf(float __x)

{
  float fVar1;
  int iVar2;
  uint in_fpscr;

  fVar1 = ABS(__x);
  if (fVar1 == 0.0) {
    return -1.0 / ABS(__x);
  }
  if (0x7f7fffff < (uint)fVar1) {
    return __x * __x;
  }
  iVar2 = (int)fVar1 >> 0x17;
  if (iVar2 == 0) {
    iVar2 = 9 - LZCOUNT(fVar1);
  }
  fVar1 = (float)VectorSignedToFloat(iVar2 + -0x7f,(byte)(in_fpscr >> 0x16) & 3);
  return fVar1;
}
