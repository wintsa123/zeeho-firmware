// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：FUN_000525f4
// 地址：0x525f4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000525f4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
