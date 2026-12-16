// 功能：实现 truncf32x：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x3ff、0x80000000，返回处理结果。
// 名称：truncf32x
// 地址：0x41f2bdd8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double truncf32x(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar3 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar3 - 0x3ff;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      return (double)((ulonglong)(uVar2 & 0x80000000) << 0x20);
    }
    __x = (double)((ulonglong)(uVar2 & ~(0xfffff >> (uVar1 & 0xff))) << 0x20);
  }
  else {
    if ((int)uVar1 < 0x34) {
      return (double)CONCAT44(uVar2,SUB84(__x,0) & ~(0xffffffffU >> (uVar3 - 0x413 & 0xff)));
    }
    if (uVar1 == 0x400) {
      __x = __x + __x;
    }
  }
  return __x;
}
