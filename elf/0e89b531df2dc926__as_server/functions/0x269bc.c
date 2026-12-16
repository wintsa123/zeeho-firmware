// 功能：读取并返回 param_1 偏移 0x74 处的字段。
// 名称：FUN_000269bc
// 地址：0x269bc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000269bc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x74);
}
