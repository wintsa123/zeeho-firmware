// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：lock
// 地址：0x41f97b92
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Mutex::lock() */

void __thiscall spappframework::Mutex::lock(Mutex *this)

{
  pthread_mutex_lock((pthread_mutex_t *)this);
  return;
}
