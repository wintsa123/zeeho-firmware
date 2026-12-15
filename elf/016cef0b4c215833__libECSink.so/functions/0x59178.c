// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：lock
// 地址：0x59178
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* GalMutex::lock() */

void __thiscall GalMutex::lock(GalMutex *this)

{
  pthread_mutex_lock((pthread_mutex_t *)this);
  return;
}
