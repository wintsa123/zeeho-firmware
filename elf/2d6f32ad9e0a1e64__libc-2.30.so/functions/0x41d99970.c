// 功能：实现 rand_r：处理相关业务逻辑；使用常量 0x41c64e6d、0x3039、0x3ffffff，返回处理结果。
// 名称：rand_r
// 地址：0x41d99970
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int rand_r(uint *__seed)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *__seed * 0x41c64e6d + 0x3039;
  uVar2 = uVar1 * 0x41c64e6d + 0x3039;
  uVar3 = uVar2 * 0x41c64e6d + 0x3039;
  *__seed = uVar3;
  return (uVar3 & 0x3ffffff) >> 0x10 | (uVar1 >> 6 & 0x1ffc00 | (uVar2 & 0x3ffffff) >> 0x10) << 10;
}
