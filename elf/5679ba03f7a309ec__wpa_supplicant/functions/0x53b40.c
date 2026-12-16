// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00053b40
// 地址：0x53b40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00053b40(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
