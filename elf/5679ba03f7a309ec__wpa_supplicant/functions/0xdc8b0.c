// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000dc8b0
// 地址：0xdc8b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000dc8b0(int *param_1)

{
  uint uVar1;

  if (((*(uint *)(*param_1 + 0x98) & 1) != 0) ||
     (uVar1 = *(byte *)((int)param_1 + 0x3a) & 1, (*(byte *)((int)param_1 + 0x3a) & 1) != 0)) {
    uVar1 = param_1[0x17];
  }
  return uVar1;
}
