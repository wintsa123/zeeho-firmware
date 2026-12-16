// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：spp_fifo_state_unlock
// 地址：0x1458cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001458fa) */

void spp_fifo_state_unlock(undefined4 param_1,undefined4 param_2,int param_3)

{
  pthread_mutex_unlock((pthread_mutex_t *)(SPP_STATE_MUTEX + param_3 * 0x18));
  return;
}
