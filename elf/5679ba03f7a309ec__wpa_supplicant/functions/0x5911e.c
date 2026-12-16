// 功能：返回表达式 *(int *)(param_1 + 0x630) != 0 的值。
// 名称：FUN_0005911e
// 地址：0x5911e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0005911e(int param_1)

{
  return *(int *)(param_1 + 0x630) != 0;
}
