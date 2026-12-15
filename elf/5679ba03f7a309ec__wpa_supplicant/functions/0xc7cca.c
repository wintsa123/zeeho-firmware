// 功能：将 0 写入 param_1 偏移 0xa88 处的字段。
// 名称：FUN_000c7cca
// 地址：0xc7cca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c7cca(int param_1)

{
  *(undefined4 *)(param_1 + 0xa88) = 0;
  return;
}
