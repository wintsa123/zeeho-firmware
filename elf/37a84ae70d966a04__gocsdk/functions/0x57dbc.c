// 功能：读取并返回 param_1 偏移 0xd89c 处的字段。
// 名称：FUN_00057dbc
// 地址：0x57dbc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00057dbc(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd89c);
}
