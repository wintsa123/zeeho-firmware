// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FUN_00027b48
// 地址：0x27b48
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027b48(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
