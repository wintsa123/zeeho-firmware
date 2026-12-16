// 功能：读取并返回 param_1 偏移 0x30 处的字段。
// 名称：FUN_0008e116
// 地址：0x8e116
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e116(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}
