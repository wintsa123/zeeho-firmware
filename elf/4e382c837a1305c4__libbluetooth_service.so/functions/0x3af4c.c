// 功能：构造 BTCBKQueueMsgHandler 对象。
// 名称：BTCBKQueueMsgHandler
// 地址：0x3af4c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler(spbt::BlueToothCallbackQueue*) */

BTCBKQueueMsgHandler * __thiscall
spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler
          (BTCBKQueueMsgHandler *this,BlueToothCallbackQueue *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined **)(this + 8) = &DAT_0006867c;
  *(undefined4 *)this = 0x686c4;
  *(BlueToothCallbackQueue **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x686ec;
  return this;
}
