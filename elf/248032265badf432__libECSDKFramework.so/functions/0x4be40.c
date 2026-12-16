// 功能：将调用转交给 pthread_rwlock_unlock。
// 名称：unlock
// 地址：0x4be40
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECMutex::unlock() */

void __thiscall ECMutex::unlock(ECMutex *this)

{
  pthread_rwlock_unlock((pthread_rwlock_t *)this);
  return;
}
