// 功能：实现 exitPending：处理相关业务逻辑；调用 android::Thread::exitPending、Mutex::lock、Mutex::Autolock::~Autolock，返回处理结果。
// 名称：exitPending
// 地址：0x1d35a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::exitPending() const */

Thread __thiscall android::Thread::exitPending(Thread *this)

{
  Thread TVar1;
  Mutex *local_c;

  local_c = (Mutex *)(this + 0xc);
  Mutex::lock(local_c);
  TVar1 = this[0x5c];
  Mutex::Autolock::~Autolock((Autolock *)&local_c);
  return TVar1;
}
