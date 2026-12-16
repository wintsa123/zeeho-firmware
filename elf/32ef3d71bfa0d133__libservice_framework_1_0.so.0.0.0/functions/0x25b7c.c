// 功能：构造 BMutex 对象。
// 名称：BMutex
// 地址：0x25b7c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BMutex::BMutex() */

BMutex * __thiscall accessory::BMutex::BMutex(BMutex *this)

{
  pthread_mutex_init((pthread_mutex_t *)this,(pthread_mutexattr_t *)0x0);
  return this;
}
