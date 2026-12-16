// 功能：析构 FPCallbackThread 对象。
// 名称：~FPCallbackThread
// 地址：0x1a0bc
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spfileplayer::FPCallbackThread::~FPCallbackThread() */

void __thiscall spfileplayer::FPCallbackThread::~FPCallbackThread(FPCallbackThread *this)

{
  ~FPCallbackThread(this + *(int *)(*(int *)this + -0x10));
  return;
}
