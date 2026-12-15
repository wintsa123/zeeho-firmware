// 功能：构造 BTCBKQueueMsgHandler 对象。
// 名称：BTCBKQueueMsgHandler
// 地址：0x3af30
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler(spbt::BlueToothCallbackQueue*) */

void __thiscall
spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler
          (BTCBKQueueMsgHandler *this,BlueToothCallbackQueue *param_1)

{
  undefined4 uVar1;
  undefined4 in_r2;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0x18)) = uVar3;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = in_r2;
  return;
}
