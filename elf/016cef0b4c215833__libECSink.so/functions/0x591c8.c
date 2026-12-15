// 功能：析构 Autolock 对象。
// 名称：~Autolock
// 地址：0x591c8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* Autolock::~Autolock() */

Autolock * __thiscall Autolock::~Autolock(Autolock *this)

{
  GalMutex::unlock(*(GalMutex **)this);
  return this;
}
