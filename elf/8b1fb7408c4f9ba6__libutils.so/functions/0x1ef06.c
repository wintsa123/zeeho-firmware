// 功能：Looper：移除 Messages。
// 名称：removeMessages
// 地址：0x1ef06
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::removeMessages(android::sp<android::MessageHandler> const&, int) */

void __thiscall android::Looper::removeMessages(Looper *this,sp *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  Mutex *local_1c;

  local_1c = (Mutex *)(this + 0x14);
  Mutex::lock(local_1c);
  uVar2 = *(uint *)(this + 0x34);
  while (uVar2 != 0) {
    uVar2 = uVar2 - 1;
    iVar1 = *(int *)(this + 0x30) + uVar2 * 0x10;
    if ((*(int *)(iVar1 + 8) == *(int *)param_1) && (*(int *)(iVar1 + 0xc) == param_2)) {
      VectorImpl::removeItemsAt((VectorImpl *)(this + 0x2c),uVar2,1);
    }
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return;
}
