// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1e7e8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp() */

sp<device::DeviceManagerNotifierDeathRecipient> * __thiscall
android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp
          (sp<device::DeviceManagerNotifierDeathRecipient> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
