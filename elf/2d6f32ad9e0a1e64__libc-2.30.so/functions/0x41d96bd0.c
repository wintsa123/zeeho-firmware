// 功能：实现 isinfl：处理相关业务逻辑；使用常量 0x7fffffff、0x7ff00000，返回处理结果。
// 名称：isinfl
// 地址：0x41d96bd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isinfl(double __value)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)((ulonglong)__value >> 0x20);
  uVar1 = uVar2 & 0x7fffffff ^ 0x7ff00000;
  return ~((int)(uVar1 | -uVar1 - (uint)(SUB84(__value,0) != 0)) >> 0x1f) & (int)uVar2 >> 0x1e;
}
