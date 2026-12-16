// 功能：将调用转交给 FUN_000c45b4。
// 名称：FUN_0001eb52
// 地址：0x1eb52
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001eb52(int param_1,undefined4 param_2)

{
  FUN_000c45b4(param_1 + 0x8c,*(undefined4 *)(param_1 + 0x84),param_2);
  return;
}
