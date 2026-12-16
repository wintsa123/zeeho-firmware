// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：FUN_415b95e4
// 地址：0x415b95e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b95e4(int param_1,int param_2)

{
  memmove((void *)(*(int *)(param_1 + 8) + param_2 * 4),
          (void *)(param_2 * 4 + 4 + *(int *)(param_1 + 8)),
          ((*(int *)(param_1 + 4) - param_2) + -1) * 4);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return;
}
