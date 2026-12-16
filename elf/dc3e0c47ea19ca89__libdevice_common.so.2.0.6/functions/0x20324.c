// 功能：构造 DeviceManagerNotifierWapper 对象。
// 名称：DeviceManagerNotifierWapper
// 地址：0x20324
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020276) */
/* WARNING: Removing unreachable block (ram,0x0002021e) */
/* WARNING: Removing unreachable block (ram,0x00020282) */
/* device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper(android::sp<android::IBinder>
   const&) */

DeviceManagerNotifierWapper * __thiscall
device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper
          (DeviceManagerNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int iVar2;
  sp *in_r2;
  int *piVar3;
  int *piStack_24;

  piStack_24 = (int *)0x0;
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0x20)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 8);
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","DeviceManagerNotifierWapper.cpp",0xf,
                  "device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IDeviceManagerNotifier::asInterface((IDeviceManagerNotifier *)&piStack_24,in_r2);
  piVar1 = piStack_24;
  if (piStack_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piStack_24 + -0xc) + (int)piStack_24));
  }
  piVar3 = *(int **)(this + 0x1c);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<device::IDeviceManagerNotifier>::~sp
            ((sp<device::IDeviceManagerNotifier> *)&piStack_24);
  return this;
}
