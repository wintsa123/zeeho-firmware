// 功能：将 1 写入 param_1 偏移 0x20 处的字段。
// 名称：FUN_0007e804
// 地址：0x7e804
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e804(int param_1)

{
  *(undefined1 *)(param_1 + 0x20) = 1;
  return;
}
