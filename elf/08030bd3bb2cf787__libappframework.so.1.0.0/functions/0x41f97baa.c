// 功能：析构 Autolock 对象。
// 名称：~Autolock
// 地址：0x41f97baa
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Autolock::~Autolock() */

Autolock * __thiscall spappframework::Autolock::~Autolock(Autolock *this)

{
  Mutex::unlock(*(Mutex **)this);
  return this;
}
