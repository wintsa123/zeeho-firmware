// 功能：读取并返回 param_1 偏移 0x28 处的字段。
// 名称：FUN_0006f48a
// 地址：0x6f48a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f48a(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}
