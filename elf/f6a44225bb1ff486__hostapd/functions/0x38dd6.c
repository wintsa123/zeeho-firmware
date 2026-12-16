// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038dd6
// 地址：0x38dd6
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00038dd6(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 8) << 0x1f < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(uint *)(param_1 + 0xc) & 3) >> 1;
  }
  return uVar1;
}
