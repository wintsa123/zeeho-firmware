// 功能：读取并返回 param_1 偏移 0x58 处的字段。
// 名称：FUN_00021616
// 地址：0x21616
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00021616(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}
