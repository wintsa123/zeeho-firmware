// 功能：读取并返回 param_1 偏移 0xdc00 处的字段。
// 名称：FUN_00057db0
// 地址：0x57db0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00057db0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xdc00);
}
