// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x4e1b6
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spbt::BlueToothDataReceiverDeath>::~sp() */

sp<spbt::BlueToothDataReceiverDeath> * __thiscall
android::sp<spbt::BlueToothDataReceiverDeath>::~sp(sp<spbt::BlueToothDataReceiverDeath> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
