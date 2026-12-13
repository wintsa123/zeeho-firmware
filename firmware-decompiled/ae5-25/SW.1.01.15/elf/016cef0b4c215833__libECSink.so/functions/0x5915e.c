// 功能：析构 GalMutex 对象。
// 名称：~GalMutex
// 地址：0x5915e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* GalMutex::~GalMutex() */

GalMutex * __thiscall GalMutex::~GalMutex(GalMutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}
