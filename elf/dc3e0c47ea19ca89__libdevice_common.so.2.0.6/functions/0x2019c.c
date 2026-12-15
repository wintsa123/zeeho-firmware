// 功能：析构 DeviceManagerNotifierWapper 对象。
// 名称：~DeviceManagerNotifierWapper
// 地址：0x2019c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020184) */
/* WARNING: Removing unreachable block (ram,0x00020172) */
/* WARNING: Removing unreachable block (ram,0x0002017a) */
/* WARNING: Removing unreachable block (ram,0x00020158) */
/* device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper() */

DeviceManagerNotifierWapper * __thiscall
device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper(DeviceManagerNotifierWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::sp<device::IDeviceManagerNotifier>::~sp
            ((sp<device::IDeviceManagerNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
