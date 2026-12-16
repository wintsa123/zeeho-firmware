// 功能：析构 ECMutex 对象。
// 名称：~ECMutex
// 地址：0x4be30
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECMutex::~ECMutex() */

ECMutex * __thiscall ECMutex::~ECMutex(ECMutex *this)

{
  pthread_rwlock_destroy((pthread_rwlock_t *)this);
  return this;
}
