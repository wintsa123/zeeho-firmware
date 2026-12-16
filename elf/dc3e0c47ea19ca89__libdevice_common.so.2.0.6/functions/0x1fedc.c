// 功能：析构 DeviceManagerNotifierProxy 对象。
// 名称：~DeviceManagerNotifierProxy
// 地址：0x1fedc
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fe60) */
/* WARNING: Removing unreachable block (ram,0x0001fe4e) */
/* WARNING: Removing unreachable block (ram,0x0001fe56) */
/* WARNING: Removing unreachable block (ram,0x0001fe34) */
/* device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy() */

DeviceManagerNotifierProxy * __thiscall
device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy(DeviceManagerNotifierProxy *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<device::DeviceManagerNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
