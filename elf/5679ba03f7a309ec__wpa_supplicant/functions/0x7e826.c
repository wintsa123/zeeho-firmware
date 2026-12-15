// 功能：将 param_2 写入 param_1 偏移 0x35 处的字段。
// 名称：FUN_0007e826
// 地址：0x7e826
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e826(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x35) = param_2;
  return;
}
