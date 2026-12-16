// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：spp_fifo_state_lock
// 地址：0x14588c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001458ba) */

void spp_fifo_state_lock(undefined4 param_1,undefined4 param_2,int param_3)

{
  pthread_mutex_lock((pthread_mutex_t *)(SPP_STATE_MUTEX + param_3 * 0x18));
  return;
}
