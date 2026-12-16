// 功能：析构 DeviceManagerNotifierProxy 对象。
// 名称：~DeviceManagerNotifierProxy
// 地址：0x1fe78
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fe08) */
/* WARNING: Removing unreachable block (ram,0x0001fe0e) */
/* WARNING: Removing unreachable block (ram,0x0001fe18) */
/* device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy() */

DeviceManagerNotifierProxy * __thiscall
device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy(DeviceManagerNotifierProxy *this)

{
  *(undefined4 *)this = 0x33c48;
  *(undefined4 *)this = 0x33c48;
  *(undefined4 *)(this + 0x30) = 0x33c84;
  android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<device::DeviceManagerNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00033bc8;
  *(undefined **)(this + 0x30) = &DAT_00033bf8;
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return this;
}
