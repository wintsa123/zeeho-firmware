// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：hidd_unlock
// 地址：0x105c70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00105c96) */

void hidd_unlock(void)

{
  pthread_mutex_unlock((pthread_mutex_t *)HIDD_STATE_MUTEX);
  return;
}
