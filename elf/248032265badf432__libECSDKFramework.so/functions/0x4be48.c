// 功能：将调用转交给 pthread_rwlock_unlock。
// 名称：shareUnlock
// 地址：0x4be48
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECMutex::shareUnlock() */

void __thiscall ECMutex::shareUnlock(ECMutex *this)

{
  pthread_rwlock_unlock((pthread_rwlock_t *)this);
  return;
}
