// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：FUN_000386c4
// 地址：0x386c4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000386c4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
