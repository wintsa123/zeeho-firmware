// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：FUN_0001a1b8
// 地址：0x1a1b8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001a1b8(int *param_1,int param_2)

{
  size_t __n;

  __n = param_1[2];
  memmove((void *)((param_2 - __n) + *param_1),(void *)((param_1[1] - __n) + *param_1),__n);
  param_1[1] = param_2;
  return;
}
