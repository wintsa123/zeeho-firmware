// 功能：析构 VolumeManagerDeathNotifier 对象。
// 名称：~VolumeManagerDeathNotifier
// 地址：0x12bcc
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012b20) */
/* WARNING: Removing unreachable block (ram,0x00012b28) */
/* volume::VolumeManagerDeathNotifier::~VolumeManagerDeathNotifier() */

VolumeManagerDeathNotifier * __thiscall
volume::VolumeManagerDeathNotifier::~VolumeManagerDeathNotifier(VolumeManagerDeathNotifier *this)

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
    android::wp<android::IBinder::DeathRecipient>::wp<volume::VolumeManagerDeathNotifier>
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
