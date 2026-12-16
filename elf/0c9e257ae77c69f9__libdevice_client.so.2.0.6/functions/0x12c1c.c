// 功能：析构 DeviceManagerDeathNotifier 对象。
// 名称：~DeviceManagerDeathNotifier
// 地址：0x12c1c
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012b70) */
/* WARNING: Removing unreachable block (ram,0x00012b78) */
/* device::DeviceManagerDeathNotifier::~DeviceManagerDeathNotifier() */

DeviceManagerDeathNotifier * __thiscall
device::DeviceManagerDeathNotifier::~DeviceManagerDeathNotifier(DeviceManagerDeathNotifier *this)

{
  code *pcVar1;
  int *local_34;
  int local_30;
  void *local_2c;

  *(undefined4 *)this = 0x23d94;
  *(undefined4 *)(this + 4) = 0x23dbc;
  if (DAT_00024114 != 0) {
    android::IInterface::asBinder();
    pcVar1 = *(code **)(*local_34 + 0x1c);
    android::wp<android::IBinder::DeathRecipient>::wp<device::DeviceManagerDeathNotifier>
              ((wp<android::IBinder::DeathRecipient> *)&local_30,this);
    (*pcVar1)(local_34,(wp<android::IBinder::DeathRecipient> *)&local_30,0,0,0);
    if (local_30 != 0) {
      android::RefBase::weakref_type::decWeak(local_2c);
    }
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
  }
  *(undefined **)this = &DAT_00023d38;
  *(undefined **)(this + 4) = &DAT_00023d60;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
