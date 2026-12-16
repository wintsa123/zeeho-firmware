// 功能：析构 ResetCallbackThread 对象。
// 名称：~ResetCallbackThread
// 地址：0x2192a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spplfctrl::ResetCallbackThread::~ResetCallbackThread() */

void __thiscall spplfctrl::ResetCallbackThread::~ResetCallbackThread(ResetCallbackThread *this)

{
  ~ResetCallbackThread(this + *(int *)(*(int *)this + -0xc));
  return;
}
