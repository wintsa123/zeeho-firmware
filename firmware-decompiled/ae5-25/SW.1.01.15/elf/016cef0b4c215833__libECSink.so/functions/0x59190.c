// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：unlock
// 地址：0x59190
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* GalMutex::unlock() */

void __thiscall GalMutex::unlock(GalMutex *this)

{
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
