// 功能：将 1 写入 param_1 偏移 0x30 处的字段。
// 名称：FUN_0003c7bc
// 地址：0x3c7bc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003c7bc(int param_1)

{
  *(undefined1 *)(param_1 + 0x30) = 1;
  return;
}
