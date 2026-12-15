// 功能：释放堆内存（free）。
// 名称：FUN_000a8b1c
// 地址：0xa8b1c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a8b1c(int param_1)

{
  free(*(void **)(param_1 + -4));
  return;
}
