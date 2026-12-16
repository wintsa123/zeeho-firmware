// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：FUN_0005e5dc
// 地址：0x5e5dc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e5dc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
