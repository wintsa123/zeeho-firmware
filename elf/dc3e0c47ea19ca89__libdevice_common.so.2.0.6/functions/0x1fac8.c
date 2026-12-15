// 功能：析构 BnDeviceManagerNotifier 对象。
// 名称：~BnDeviceManagerNotifier
// 地址：0x1fac8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fa6c) */
/* WARNING: Removing unreachable block (ram,0x0001fa66) */
/* WARNING: Removing unreachable block (ram,0x0001fa76) */
/* device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier() */

BnDeviceManagerNotifier * __thiscall
device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier(BnDeviceManagerNotifier *this)

{
  *(undefined4 *)this = 0x33a24;
  *(undefined4 *)(this + 0x14) = 0x33ab4;
  *(undefined4 *)(this + 4) = 0x33a54;
  android::sp<device::DeviceManagerNotifierItf>::~sp
            ((sp<device::DeviceManagerNotifierItf> *)(this + 0x10));
  android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface
            ((BnInterface<device::IDeviceManagerNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
