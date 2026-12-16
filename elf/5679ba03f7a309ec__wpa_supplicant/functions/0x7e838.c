// 功能：将 param_2 写入 param_1 偏移 0x38 处的字段。
// 名称：FUN_0007e838
// 地址：0x7e838
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e838(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x38) = param_2;
  return;
}
