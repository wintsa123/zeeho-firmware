// 功能：析构 BTCBKQueueMsgHandler 对象。
// 名称：~BTCBKQueueMsgHandler
// 地址：0x45a6c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000459f8) */
/* WARNING: Removing unreachable block (ram,0x000459e6) */
/* WARNING: Removing unreachable block (ram,0x000459ee) */
/* WARNING: Removing unreachable block (ram,0x000459cc) */
/* spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler() */

BTCBKQueueMsgHandler * __thiscall
spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler(BTCBKQueueMsgHandler *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x18)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  return this;
}
