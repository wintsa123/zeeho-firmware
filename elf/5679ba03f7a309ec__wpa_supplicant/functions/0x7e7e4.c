// 功能：将 2 写入 param_1 偏移 8 处的字段。
// 名称：FUN_0007e7e4
// 地址：0x7e7e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e7e4(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 2;
  return;
}
