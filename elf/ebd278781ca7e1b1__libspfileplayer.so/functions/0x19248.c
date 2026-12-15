// 功能：构造 FPCallbackThread 对象。
// 名称：FPCallbackThread
// 地址：0x19248
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FPCallbackThread::FPCallbackThread() */

FPCallbackThread * __thiscall
spfileplayer::FPCallbackThread::FPCallbackThread(FPCallbackThread *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x6c));
  android::Thread::Thread((Thread *)(this + 8),true);
  *(undefined4 *)this = 0x2b824;
  *(undefined4 *)(this + 8) = 0x2b854;
  *(undefined4 *)(this + 0x6c) = 0x2b888;
  return this;
}
