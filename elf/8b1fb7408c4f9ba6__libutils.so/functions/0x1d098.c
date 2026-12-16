// 功能：实现 requestExit：处理相关业务逻辑；调用 android::Thread::requestExit、Mutex::lock、Mutex::Autolock::~Autolock，返回处理结果。
// 名称：requestExit
// 地址：0x1d098
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::requestExit() */

void __thiscall android::Thread::requestExit(Thread *this)

{
  Mutex *local_c;

  local_c = (Mutex *)(this + 0xc);
  Mutex::lock(local_c);
  this[0x5c] = (Thread)0x1;
  Mutex::Autolock::~Autolock((Autolock *)&local_c);
  return;
}
