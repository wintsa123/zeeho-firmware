// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xdb6db6db、0x49249249、0xc71c71c7，返回处理结果。
// 名称：FUN_0006b654
// 地址：0x6b654
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint FUN_0006b654(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 - (param_1 >> 1 & 0xdb6db6db)) - (param_1 >> 2 & 0x49249249);
  uVar1 = uVar1 + (uVar1 >> 3) & 0xc71c71c7;
  uVar1 = uVar1 + (uVar1 >> 6);
  return (uVar1 >> 0x18) + (uVar1 >> 0xc) + uVar1 & 0x3f;
}
