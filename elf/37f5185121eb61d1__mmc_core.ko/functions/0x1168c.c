// 功能：实现 mmc_can_trim：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x21a、0x150、0x1000，返回处理结果。
// 名称：mmc_can_trim
// 地址：0x1168c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_can_trim(int param_1)

{
  uint uVar1;

  uVar1 = *(byte *)(param_1 + 0x21a) & 0x10;
  if ((*(byte *)(param_1 + 0x21a) & 0x10) != 0) {
    uVar1 = ((*(uint *)(param_1 + 0x150) ^ 0x1000) & 0x1fff) >> 0xc;
  }
  return uVar1;
}
