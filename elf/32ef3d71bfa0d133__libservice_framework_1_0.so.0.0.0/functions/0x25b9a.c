// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：unlock
// 地址：0x25b9a
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BMutex::unlock() */

void __thiscall accessory::BMutex::unlock(BMutex *this)

{
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
