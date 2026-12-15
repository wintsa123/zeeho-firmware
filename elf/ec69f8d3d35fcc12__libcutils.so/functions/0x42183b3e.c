// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：hashmapUnlock
// 地址：0x42183b3e
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void hashmapUnlock(int param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}
