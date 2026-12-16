// 功能：通过过程链接表转发对 spbt::BTCallbackThread::~BTCallbackThread 的调用。
// 名称：~BTCallbackThread
// 地址：0x2c888
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void __thiscall spbt::BTCallbackThread::~BTCallbackThread(BTCallbackThread *this)

{
  ~BTCallbackThread(this);
  return;
}
