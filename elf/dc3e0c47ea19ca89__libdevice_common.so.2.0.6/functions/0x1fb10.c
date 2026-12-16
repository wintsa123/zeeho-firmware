// 功能：析构 BnDeviceManagerNotifier 对象。
// 名称：~BnDeviceManagerNotifier
// 地址：0x1fb10
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fab6) */
/* WARNING: Removing unreachable block (ram,0x0001faa4) */
/* WARNING: Removing unreachable block (ram,0x0001fa9c) */
/* WARNING: Removing unreachable block (ram,0x0001faae) */
/* WARNING: Removing unreachable block (ram,0x0001fa90) */
/* device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier() */

BnDeviceManagerNotifier * __thiscall
device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier(BnDeviceManagerNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<device::DeviceManagerNotifierItf>::~sp
            ((sp<device::DeviceManagerNotifierItf> *)(this + 0x10));
  android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface
            ((BnInterface<device::IDeviceManagerNotifier> *)this);
  return this;
}
