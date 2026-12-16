// 功能：将 1 写入 param_1 偏移 0xc 处的字段。
// 名称：FUN_0007e7f0
// 地址：0x7e7f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e7f0(int param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}
