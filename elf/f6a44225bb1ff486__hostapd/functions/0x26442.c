// 功能：调用 free 释放堆内存。
// 名称：FUN_00026442
// 地址：0x26442
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00026442(void *param_1,int param_2)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    free(*(void **)((int)param_1 + iVar1 * 0x54 + 0x18));
  }
  free(param_1);
  return;
}
