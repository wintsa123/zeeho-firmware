// 功能：析构 SPDeviceManagerImpl 对象。
// 名称：~SPDeviceManagerImpl
// 地址：0x14c14
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014bc6) */
/* WARNING: Removing unreachable block (ram,0x00014bcc) */
/* sp_device::SPDeviceManagerImpl::~SPDeviceManagerImpl() */

SPDeviceManagerImpl * __thiscall
sp_device::SPDeviceManagerImpl::~SPDeviceManagerImpl(SPDeviceManagerImpl *this)

{
  *(undefined ***)this = &PTR_RegisterCallback_00026d30;
  *(undefined ***)this = &PTR_RegisterCallback_00026d30;
  android::sp<device::DeviceManager>::operator=
            ((sp<device::DeviceManager> *)(this + 4),(DeviceManager *)0x0);
  android::sp<sp_device::SPDeviceManagerCallbackWapper>::~sp
            ((sp<sp_device::SPDeviceManagerCallbackWapper> *)(this + 0xc));
  android::sp<device::DeviceManager>::~sp((sp<device::DeviceManager> *)(this + 4));
  return this;
}
