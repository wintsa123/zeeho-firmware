// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：dfb_gfxcard_blit
// 地址：0x4c478
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_blit(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_4 + 0x10));
  FUN_0004c4a4(param_1,param_2,param_3,param_4);
  pthread_mutex_unlock((pthread_mutex_t *)(param_4 + 0x10));
  return;
}
