// 功能：析构 DeviceManagerNotifierDeathRecipient 对象。
// 名称：~DeviceManagerNotifierDeathRecipient
// 地址：0x1e164
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e102) */
/* WARNING: Removing unreachable block (ram,0x0001e108) */
/* device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient() */

DeviceManagerNotifierDeathRecipient * __thiscall
device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient
          (DeviceManagerNotifierDeathRecipient *this)

{
  *(undefined4 *)this = 0x329a4;
  *(undefined4 *)(this + 0xc) = 0x329cc;
  android::sp<device::BnDeviceManager>::~sp((sp<device::BnDeviceManager> *)(this + 4));
  *(undefined **)this = &DAT_00032948;
  *(undefined **)(this + 0xc) = &DAT_00032970;
  android::RefBase::~RefBase((RefBase *)(this + 0xc));
  return this;
}
