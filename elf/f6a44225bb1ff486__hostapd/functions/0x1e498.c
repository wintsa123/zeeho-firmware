// 功能：调用 free 释放堆内存。
// 名称：FUN_0001e498
// 地址：0x1e498
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001e498(undefined4 *param_1)

{
  free((void *)*param_1);
  *param_1 = 0;
  free((void *)param_1[1]);
  param_1[1] = 0;
  free((void *)param_1[5]);
  param_1[5] = 0;
  free((void *)param_1[2]);
  param_1[2] = 0;
  free((void *)param_1[3]);
  param_1[3] = 0;
  free((void *)param_1[4]);
  param_1[4] = 0;
  return;
}
