// 功能：析构 Mutex 对象。
// 名称：~Mutex
// 地址：0x41f97b86
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Mutex::~Mutex() */

Mutex * __thiscall spappframework::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}
