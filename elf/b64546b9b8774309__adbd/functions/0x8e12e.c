// 功能：将 param_2 写入 param_1 偏移 0x34 处的字段。
// 名称：FUN_0008e12e
// 地址：0x8e12e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008e12e(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}
