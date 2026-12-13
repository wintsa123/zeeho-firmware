// 功能：构造 Autolock 对象。
// 名称：Autolock
// 地址：0x41f97b9a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Autolock::Autolock(spappframework::Mutex*) */

Autolock * __thiscall spappframework::Autolock::Autolock(Autolock *this,Mutex *param_1)

{
  *(Mutex **)this = param_1;
  Mutex::lock(param_1);
  return this;
}
