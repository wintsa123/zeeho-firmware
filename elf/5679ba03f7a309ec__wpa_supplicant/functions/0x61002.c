// 功能：读取并返回 param_1 偏移 0x1c 处的字段。
// 名称：FUN_00061002
// 地址：0x61002
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061002(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}
