// 功能：调用 free 释放堆内存。
// 名称：FUN_00012afc
// 地址：0x12afc
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00012afc(undefined4 *param_1)

{
  FUN_00012114(*param_1);
  *param_1 = 0;
  free((void *)param_1[3]);
  param_1[3] = 0;
  free((void *)param_1[0x15]);
  param_1[0x15] = 0;
  free((void *)param_1[6]);
  param_1[6] = 0;
  free((void *)param_1[2]);
  param_1[2] = 0;
  free((void *)param_1[1]);
  param_1[1] = 0;
  return;
}
