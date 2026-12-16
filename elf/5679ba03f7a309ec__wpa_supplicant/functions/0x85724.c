// 功能：返回表达式 *(byte *)(param_1 + 0xe0) & 1 的值。
// 名称：FUN_00085724
// 地址：0x85724
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_00085724(int param_1)

{
  return *(byte *)(param_1 + 0xe0) & 1;
}
