// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x3b934
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spbt::BluetoothDataReceiverClient>::~sp() */

sp<spbt::BluetoothDataReceiverClient> * __thiscall
android::sp<spbt::BluetoothDataReceiverClient>::~sp(sp<spbt::BluetoothDataReceiverClient> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
