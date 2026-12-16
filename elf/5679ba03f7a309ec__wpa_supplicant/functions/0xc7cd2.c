// 功能：读取并返回 param_1 偏移 0xa8c 处的字段。
// 名称：FUN_000c7cd2
// 地址：0xc7cd2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c7cd2(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8c);
}
