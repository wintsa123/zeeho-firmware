// 功能：将 param_2 写入 param_1 偏移 0x10 处的字段。
// 名称：FUN_000145b8
// 地址：0x145b8
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_000145b8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
