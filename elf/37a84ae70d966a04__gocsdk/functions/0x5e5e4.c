// 功能：将 param_2 写入 param_1 偏移 0x18 处的字段。
// 名称：FUN_0005e5e4
// 地址：0x5e5e4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005e5e4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}
