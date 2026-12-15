// 功能：调用 pthread_mutex_lock 获取互斥锁。
// 名称：lock
// 地址：0x167d6
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::Mutex::lock() */

int __thiscall android::Mutex::lock(Mutex *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  return -iVar1;
}
