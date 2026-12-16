// 功能：析构 BTCallbackThread 对象。
// 名称：~BTCallbackThread
// 地址：0x37ae0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCallbackThread::~BTCallbackThread() */

BTCallbackThread * __thiscall spbt::BTCallbackThread::~BTCallbackThread(BTCallbackThread *this)

{
  ~BTCallbackThread(this);
  operator_delete(this,0x78);
  return this;
}
