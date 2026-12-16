// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_0001ec76
// 地址：0x1ec76
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ec76(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
