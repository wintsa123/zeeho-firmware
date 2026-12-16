// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2e0，返回处理结果。
// 名称：FUN_000cb9be
// 地址：0xcb9be
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000cb9be(int param_1)

{
  uint uVar1;

  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x14) == 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2e0) >> 0x12 & 1;
  }
  return uVar1;
}
