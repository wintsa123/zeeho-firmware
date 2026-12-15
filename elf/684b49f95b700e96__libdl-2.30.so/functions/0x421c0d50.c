// 功能：调用 free 释放堆内存。
// 名称：FUN_421c0d50
// 地址：0x421c0d50
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x421c0d78) */

void FUN_421c0d50(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_421c0d08();
  free(param_1);
  __pthread_setspecific(DAT_421d20a8,0,extraout_r2,param_4);
  return;
}
