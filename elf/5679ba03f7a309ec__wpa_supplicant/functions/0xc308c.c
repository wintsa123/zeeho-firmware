// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_000c308c
// 地址：0xc308c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000c308c(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
