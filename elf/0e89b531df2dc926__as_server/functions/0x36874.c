// 功能：读取并返回 param_1 偏移 0x104 处的字段。
// 名称：FUN_00036874
// 地址：0x36874
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00036874(int param_1)

{
  return *(undefined4 *)(param_1 + 0x104);
}
