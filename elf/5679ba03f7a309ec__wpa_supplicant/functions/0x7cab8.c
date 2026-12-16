// 功能：调用 free 释放堆内存。
// 名称：FUN_0007cab8
// 地址：0x7cab8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007cab8(undefined4 *param_1)

{
  free((void *)*param_1);
  free((void *)param_1[1]);
  free((void *)param_1[2]);
  free((void *)param_1[3]);
  free((void *)param_1[4]);
  free((void *)param_1[5]);
  free((void *)param_1[6]);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  return;
}
