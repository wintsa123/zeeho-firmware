// 功能：析构 DeviceManager 对象。
// 名称：~DeviceManager
// 地址：0x131ec
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000131c2) */
/* WARNING: Removing unreachable block (ram,0x000131b0) */
/* WARNING: Removing unreachable block (ram,0x000131b8) */
/* WARNING: Removing unreachable block (ram,0x00013192) */
/* device::DeviceManager::~DeviceManager() */

DeviceManager * __thiscall device::DeviceManager::~DeviceManager(DeviceManager *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  wp<device::DeviceManagerNotifierItf> awStack_30 [12];

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x30)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  piVar2 = DAT_0002410c;
  if (*(int *)(this + 4) != 0) {
    pcVar3 = *(code **)(*DAT_0002410c + 0x18);
    android::wp<device::DeviceManagerNotifierItf>::wp(awStack_30,(sp *)(this + 4));
    (*pcVar3)(piVar2,awStack_30);
    android::wp<device::DeviceManagerNotifierItf>::~wp(awStack_30);
    piVar2 = *(int **)(this + 4);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(undefined4 *)(this + 4) = 0;
    iVar1 = (**(code **)(*DAT_0002410c + 0x1c))();
    piVar2 = DAT_00024114;
    if (iVar1 == 0) {
      pcVar3 = *(code **)(*DAT_00024114 + 0x1c);
      android::IInterface::asBinder();
      (*pcVar3)(piVar2,awStack_30);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)awStack_30);
      android::sp<device::DeviceManagerNotifierProxy>::operator=
                ((sp<device::DeviceManagerNotifierProxy> *)&DAT_0002410c,
                 (DeviceManagerNotifierProxy *)0x0);
      if (DAT_00024118 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*DAT_00024118 + -0xc) + (int)DAT_00024118));
      }
      DAT_00024118 = (int *)0x0;
    }
  }
  android::sp<device::DeviceManagerNotifierItf>::~sp
            ((sp<device::DeviceManagerNotifierItf> *)(this + 4));
  return this;
}
