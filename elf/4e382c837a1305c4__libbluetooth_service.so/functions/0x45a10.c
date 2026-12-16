// 功能：析构 BTCBKQueueMsgHandler 对象。
// 名称：~BTCBKQueueMsgHandler
// 地址：0x45a10
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000459ae) */
/* WARNING: Removing unreachable block (ram,0x000459b4) */
/* WARNING: Removing unreachable block (ram,0x000459be) */
/* spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler() */

BTCBKQueueMsgHandler * __thiscall
spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler(BTCBKQueueMsgHandler *this)

{
  *(undefined4 *)this = 0x686c4;
  *(undefined4 *)this = 0x686c4;
  *(undefined4 *)(this + 8) = 0x686ec;
  *(undefined **)this = &DAT_00068654;
  *(undefined **)(this + 8) = &DAT_0006867c;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
