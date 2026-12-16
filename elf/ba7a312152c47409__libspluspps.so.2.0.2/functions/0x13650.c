// 功能：析构 AutoLock 对象。
// 名称：~AutoLock
// 地址：0x13650
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::AutoLock::~AutoLock() */

AutoLock * __thiscall splus_pps::SubscriberImpl::AutoLock::~AutoLock(AutoLock *this)

{
  pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return this;
}
