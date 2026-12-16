// 功能：析构 BTCBKQueueMsgHandler 对象。
// 名称：~BTCBKQueueMsgHandler
// 地址：0x45a38
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler() */

BTCBKQueueMsgHandler * __thiscall
spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler(BTCBKQueueMsgHandler *this)

{
  ~BTCBKQueueMsgHandler(this);
  operator_delete(this,0x10);
  return this;
}
