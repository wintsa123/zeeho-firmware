// 功能：析构 BMutex 对象。
// 名称：~BMutex
// 地址：0x25b8a
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BMutex::~BMutex() */

BMutex * __thiscall accessory::BMutex::~BMutex(BMutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}
