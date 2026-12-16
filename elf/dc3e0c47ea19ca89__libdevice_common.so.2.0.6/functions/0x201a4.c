// 功能：析构 DeviceManagerNotifierWapper 对象。
// 名称：~DeviceManagerNotifierWapper
// 地址：0x201a4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002012c) */
/* WARNING: Removing unreachable block (ram,0x00020132) */
/* WARNING: Removing unreachable block (ram,0x0002013c) */
/* device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper() */

DeviceManagerNotifierWapper * __thiscall
device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper(DeviceManagerNotifierWapper *this)

{
  *(undefined4 *)this = 0x33d28;
  *(undefined4 *)this = 0x33d28;
  *(undefined4 *)(this + 0x20) = 0x33d58;
  android::sp<device::IDeviceManagerNotifier>::~sp
            ((sp<device::IDeviceManagerNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00033ca8;
  *(undefined **)(this + 0x20) = &DAT_00033cd8;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
