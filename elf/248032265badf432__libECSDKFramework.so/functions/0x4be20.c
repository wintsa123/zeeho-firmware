// 功能：构造 ECMutex 对象。
// 名称：ECMutex
// 地址：0x4be20
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECMutex::ECMutex() */

ECMutex * __thiscall ECMutex::ECMutex(ECMutex *this)

{
  pthread_rwlock_init((pthread_rwlock_t *)this,(pthread_rwlockattr_t *)0x0);
  return this;
}
