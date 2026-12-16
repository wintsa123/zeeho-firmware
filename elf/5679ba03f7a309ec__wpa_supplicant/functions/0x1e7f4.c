// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e114、FUN_0001e116、FUN_0001e118、FUN_0001e11a、FUN_0001e11c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e7f4
// 地址：0x1e7f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined8 FUN_0001e7f4(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 << 0x1f < 0) {
    FUN_0001e114(param_1,*(undefined4 *)(param_3 + 0x10));
  }
  if (param_2 << 0x1e < 0) {
    FUN_0001e116(param_1,*(undefined4 *)(param_3 + 0x10));
  }
  if (param_2 << 0x1d < 0) {
    FUN_0001e118(param_1,*(undefined4 *)(param_3 + 0x10));
  }
  if (param_2 << 0x1c < 0) {
    FUN_0001e11a(param_1,*(undefined4 *)(param_3 + 0x10));
  }
  if (param_2 << 0x1b < 0) {
    FUN_0001e11c(param_1,*(undefined4 *)(param_3 + 0x10));
  }
  if (param_2 << 0x1a < 0) {
    FUN_0001e11e(param_1,*(undefined4 *)(param_3 + 0x10));
  }
  if (param_2 << 0x19 < 0) {
    FUN_0001e120(param_1,*(undefined4 *)(param_3 + 0x10));
  }
  if (param_2 << 0x17 < 0) {
    FUN_0001e122(param_1,*(undefined4 *)(param_3 + 0x10));
  }
  if (param_2 << 0x18 < 0) {
    FUN_0001e124(param_1,*(undefined4 *)(param_3 + 0x10));
  }
  return CONCAT44(*(undefined4 *)(param_3 + 0x10),param_1);
}
