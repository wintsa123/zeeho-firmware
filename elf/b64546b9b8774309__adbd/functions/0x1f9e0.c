// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfff，返回处理结果。
// 名称：FUN_0001f9e0
// 地址：0x1f9e0
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0001f9e0(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  uVar1 = uVar1 >> 0xc & 0xfff ^ uVar1 >> 0x18 ^ uVar1;
  return uVar1 ^ (uVar1 % 0x13) * 0xd;
}
