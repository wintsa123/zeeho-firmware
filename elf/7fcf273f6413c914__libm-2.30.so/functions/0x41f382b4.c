// 功能：实现 modff：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：modff
// 地址：0x41f382b4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float modff(float __x,float *__iptr)

{
  float fVar1;
  uint uVar2;

  uVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if ((int)uVar2 < 0) {
      *__iptr = (float)((uint)__x & 0x80000000);
      return __x;
    }
    uVar2 = 0x7fffff >> (uVar2 & 0xff);
    if (((uint)__x & uVar2) == 0) {
      *__iptr = __x;
      fVar1 = (float)((uint)__x & 0x80000000);
    }
    else {
      fVar1 = (float)((uint)__x & ~uVar2);
      *__iptr = fVar1;
      fVar1 = __x - fVar1;
    }
    return fVar1;
  }
  *__iptr = __x * 1.0;
  if ((uVar2 == 0x80) && (((uint)__x & 0x7fffff) != 0)) {
    return __x * 1.0;
  }
  return (float)((uint)__x & 0x80000000);
}
