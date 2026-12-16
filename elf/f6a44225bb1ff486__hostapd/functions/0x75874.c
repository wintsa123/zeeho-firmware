// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：FUN_00075874
// 地址：0x75874
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00075874(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
