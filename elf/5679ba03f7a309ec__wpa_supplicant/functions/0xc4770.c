// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000c4770
// 地址：0xc4770
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c4770(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 == 2) || ((param_1 & 3) == 1)) {
    return 0;
  }
  if ((param_1 & 7) == 3) {
    return 1;
  }
  if ((param_1 & 0xf) == 7) {
    return 2;
  }
  if ((param_1 & 0x1f) == 0xf) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
