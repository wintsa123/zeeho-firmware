// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：FUN_0006ed80
// 地址：0x6ed80
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ed80(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
