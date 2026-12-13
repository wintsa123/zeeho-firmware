// 功能：构造 Autolock 对象。
// 名称：Autolock
// 地址：0x591a8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* Autolock::Autolock(GalMutex*) */

Autolock * __thiscall Autolock::Autolock(Autolock *this,GalMutex *param_1)

{
  *(GalMutex **)this = param_1;
  GalMutex::lock(param_1);
  return this;
}
