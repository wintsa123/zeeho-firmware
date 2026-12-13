// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：unlock
// 地址：0x41f97b96
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Mutex::unlock() */

void __thiscall spappframework::Mutex::unlock(Mutex *this)

{
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
