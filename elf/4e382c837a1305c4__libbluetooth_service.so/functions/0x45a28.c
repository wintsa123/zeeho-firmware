// 功能：析构 BTCBKQueueMsgHandler 对象。
// 名称：~BTCBKQueueMsgHandler
// 地址：0x45a28
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler() */

void __thiscall spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler(BTCBKQueueMsgHandler *this)

{
  ~BTCBKQueueMsgHandler(this + *(int *)(*(int *)this + -0x10));
  return;
}
