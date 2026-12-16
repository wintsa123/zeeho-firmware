// 功能：析构 Mutex 对象。
// 名称：~Mutex
// 地址：0x2ce50
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Mutex::~Mutex() */

Mutex * __thiscall android::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}
