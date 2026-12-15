// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_0003a9e8
// 地址：0x3a9e8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a9e8(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
