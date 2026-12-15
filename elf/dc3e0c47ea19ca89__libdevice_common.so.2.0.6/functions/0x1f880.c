// 功能：构造 BnDeviceManagerNotifier 对象。
// 名称：BnDeviceManagerNotifier
// 地址：0x1f880
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManagerNotifier::BnDeviceManagerNotifier(android::sp<device::DeviceManagerNotifierItf>
   const&) */

BnDeviceManagerNotifier * __thiscall
device::BnDeviceManagerNotifier::BnDeviceManagerNotifier(BnDeviceManagerNotifier *this,sp *param_1)

{
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BnInterface<device::IDeviceManagerNotifier>::BnInterface();
  *(undefined4 *)this = 0x33a24;
  *(undefined4 *)(this + 4) = 0x33a54;
  *(undefined4 *)(this + 0x10) = 0;
  iVar1 = *(int *)param_1;
  *(undefined4 *)(this + 0x14) = 0x33ab4;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IDeviceManagerNotifier.cpp",0x50,
                  "device::BnDeviceManagerNotifier::BnDeviceManagerNotifier(const android::sp<device::DeviceManagerNotifierItf>&)"
                 );
  }
  FUN_0001f32e(this + 0x10);
  return this;
}
