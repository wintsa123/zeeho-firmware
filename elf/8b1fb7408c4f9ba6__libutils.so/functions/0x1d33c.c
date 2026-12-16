// 功能：Thread：判断是否为 Running。
// 名称：isRunning
// 地址：0x1d33c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::isRunning() const */

Thread __thiscall android::Thread::isRunning(Thread *this)

{
  Thread TVar1;
  Mutex *local_c;

  local_c = (Mutex *)(this + 0xc);
  Mutex::lock(local_c);
  TVar1 = this[0x5d];
  Mutex::Autolock::~Autolock((Autolock *)&local_c);
  return TVar1;
}
