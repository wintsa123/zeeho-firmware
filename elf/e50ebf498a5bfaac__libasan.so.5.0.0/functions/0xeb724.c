// 功能：将 0 写入 param_1 偏移 0x34 处的字段。
// 名称：FUN_000eb724
// 地址：0xeb724
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eb724(int param_1)

{
  *(undefined1 *)(param_1 + 0x34) = 0;
  return;
}
