// 功能：析构 Autolock 对象。
// 名称：~Autolock
// 地址：0x13260
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* android::Mutex::Autolock::~Autolock() */

Autolock * __thiscall android::Mutex::Autolock::~Autolock(Autolock *this)

{
  pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return this;
}
