// 功能：构造 sp 对象。
// 名称：sp<spbt::BTCBKQueueMsgHandler>
// 地址：0x3b982
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::sp<android::MessageHandler>::sp<spbt::BTCBKQueueMsgHandler>(spbt::BTCBKQueueMsgHandler*)
    */

sp<android::MessageHandler> * __thiscall
android::sp<android::MessageHandler>::sp<spbt::BTCBKQueueMsgHandler>
          (sp<android::MessageHandler> *this,BTCBKQueueMsgHandler *param_1)

{
  BTCBKQueueMsgHandler *pBVar1;

  if (param_1 == (BTCBKQueueMsgHandler *)0x0) {
    pBVar1 = (BTCBKQueueMsgHandler *)0x0;
  }
  else {
    pBVar1 = param_1 + *(int *)(*(int *)param_1 + -0x18);
  }
  *(BTCBKQueueMsgHandler **)this = pBVar1;
  if (param_1 != (BTCBKQueueMsgHandler *)0x0) {
    android::RefBase::incStrong
              (param_1 + *(int *)(*(int *)param_1 + -0x18) +
                         *(int *)(*(int *)(param_1 + *(int *)(*(int *)param_1 + -0x18)) + -0xc));
  }
  return this;
}
