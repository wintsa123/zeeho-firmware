// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：FUN_0005e5ec
// 地址：0x5e5ec
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e5ec(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
