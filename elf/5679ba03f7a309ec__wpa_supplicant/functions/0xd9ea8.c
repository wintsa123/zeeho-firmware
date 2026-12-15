// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000d9ea8
// 地址：0xd9ea8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d9ea8(uint param_1)

{
  undefined4 uVar1;

  if ((int)(param_1 << 0x1f) < 0) {
    return 0;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    return 1;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    return 3;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    return 2;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    return 4;
  }
  if ((int)(param_1 << 0x1a) < 0) {
    return 5;
  }
  if ((param_1 & 0x40) == 0) {
    uVar1 = 7;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}
