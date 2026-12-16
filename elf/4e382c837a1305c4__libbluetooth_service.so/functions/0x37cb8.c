// 功能：析构 BnBlueToothDataReceiver 对象。
// 名称：~BnBlueToothDataReceiver
// 地址：0x37cb8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037c3a) */
/* WARNING: Removing unreachable block (ram,0x00037c34) */
/* WARNING: Removing unreachable block (ram,0x00037c44) */
/* spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver() */

BnBlueToothDataReceiver * __thiscall
spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver(BnBlueToothDataReceiver *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x661ac;
  *(undefined4 *)(this + 0x14) = 0x66234;
  *(undefined4 *)(this + 4) = 0x661d4;
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 0x10) = 0;
  android::sp<spbt::BlueToothDataReceiverItf>::~sp
            ((sp<spbt::BlueToothDataReceiverItf> *)(this + 0x10));
  android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface
            ((BnInterface<spbt::IBlueToothDataReceiver> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
