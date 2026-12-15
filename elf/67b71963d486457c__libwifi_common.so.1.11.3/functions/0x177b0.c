// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x177b0
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* android::sp<accessory::ServiceNotifyFactory>::~sp() */

sp<accessory::ServiceNotifyFactory> * __thiscall
android::sp<accessory::ServiceNotifyFactory>::~sp(sp<accessory::ServiceNotifyFactory> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
