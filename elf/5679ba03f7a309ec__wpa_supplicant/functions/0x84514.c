// 功能：将 param_2 写入 param_1 偏移 0xb0 处的字段。
// 名称：FUN_00084514
// 地址：0x84514
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00084514(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb0) = param_2;
  return;
}
