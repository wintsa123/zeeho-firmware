// 功能：构造 Mutex 对象。
// 名称：Mutex
// 地址：0x41f97b78
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Mutex::Mutex() */

Mutex * __thiscall spappframework::Mutex::Mutex(Mutex *this)

{
  pthread_mutex_init((pthread_mutex_t *)this,(pthread_mutexattr_t *)0x0);
  return this;
}
