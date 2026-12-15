// 功能：构造 DeviceManagerNotifierWapper 对象。
// 名称：DeviceManagerNotifierWapper
// 地址：0x2032e
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020238) */
/* WARNING: Removing unreachable block (ram,0x00020302) */
/* WARNING: Removing unreachable block (ram,0x00020242) */
/* device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper(android::sp<android::IBinder>
   const&) */

DeviceManagerNotifierWapper * __thiscall
device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper
          (DeviceManagerNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_24;

  local_24 = (int *)0x1;
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  *(undefined **)(this + 0x20) = &DAT_00033cd8;
  *(undefined4 *)this = 0x33d28;
  *(undefined4 *)this = 0x33d28;
  *(undefined4 *)(this + 0x20) = 0x33d58;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","DeviceManagerNotifierWapper.cpp",0xf,
                  "device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IDeviceManagerNotifier::asInterface((IDeviceManagerNotifier *)&local_24,param_1);
  piVar1 = local_24;
  if (local_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_24 + -0xc) + (int)local_24));
  }
  piVar2 = *(int **)(this + 0x1c);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<device::IDeviceManagerNotifier>::~sp((sp<device::IDeviceManagerNotifier> *)&local_24);
  return this;
}
