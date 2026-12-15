// 功能：调用 free 释放堆内存。
// 名称：FUN_00012128
// 地址：0x12128
// 组件：flash_erase
// 反编译器：Ghidra 12.2

void FUN_00012128(undefined4 *param_1)

{
  free((void *)param_1[0xc]);
  free((void *)param_1[0xb]);
  free((void *)param_1[9]);
  free((void *)param_1[10]);
  free((void *)param_1[8]);
  free((void *)param_1[7]);
  free((void *)param_1[6]);
  free((void *)param_1[5]);
  free((void *)param_1[4]);
  free((void *)param_1[2]);
  free((void *)param_1[3]);
  free((void *)param_1[1]);
  free((void *)*param_1);
  free(param_1);
  return;
}
