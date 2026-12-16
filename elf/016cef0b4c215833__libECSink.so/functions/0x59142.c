// 功能：构造 GalMutex 对象。
// 名称：GalMutex
// 地址：0x59142
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* GalMutex::GalMutex() */

GalMutex * __thiscall GalMutex::GalMutex(GalMutex *this)

{
  pthread_mutex_init((pthread_mutex_t *)this,(pthread_mutexattr_t *)0x0);
  return this;
}
