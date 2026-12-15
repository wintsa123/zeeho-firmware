// 功能：析构 ResetCallbackThread 对象。
// 名称：~ResetCallbackThread
// 地址：0x21916
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::ResetCallbackThread::~ResetCallbackThread() */

ResetCallbackThread * __thiscall
spplfctrl::ResetCallbackThread::~ResetCallbackThread(ResetCallbackThread *this)

{
  ~ResetCallbackThread(this);
  operator_delete(this,0x70);
  return this;
}
