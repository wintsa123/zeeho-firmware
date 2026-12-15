// 功能：调用 free 释放堆内存。
// 名称：FUN_00010920
// 地址：0x10920
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010920(int *param_1)

{
  munmap((void *)param_1[1],param_1[2]);
  close(*param_1);
  free(param_1);
  return;
}
