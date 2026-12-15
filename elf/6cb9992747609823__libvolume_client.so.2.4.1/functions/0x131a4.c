// 功能：析构 VolumeManager 对象。
// 名称：~VolumeManager
// 地址：0x131a4
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013072) */
/* WARNING: Removing unreachable block (ram,0x0001307a) */
/* WARNING: Removing unreachable block (ram,0x00013086) */
/* volume::VolumeManager::~VolumeManager() */

VolumeManager * __thiscall volume::VolumeManager::~VolumeManager(VolumeManager *this)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  wp<volume::VolumeManagerNotifierItf> awStack_30 [12];

  *(undefined4 *)this = 0x23e80;
  *(undefined4 *)this = 0x23e80;
  *(undefined4 *)(this + 8) = 0x23ec0;
  piVar2 = DAT_0002410c;
  if (*(int *)(this + 4) != 0) {
    pcVar3 = *(code **)(*DAT_0002410c + 0x18);
    android::wp<volume::VolumeManagerNotifierItf>::wp(awStack_30,(sp *)(this + 4));
    (*pcVar3)(piVar2,awStack_30);
    android::wp<volume::VolumeManagerNotifierItf>::~wp(awStack_30);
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
      android::sp<volume::VolumeManagerNotifierProxy>::operator=
                ((sp<volume::VolumeManagerNotifierProxy> *)&DAT_0002410c,
                 (VolumeManagerNotifierProxy *)0x0);
      if (DAT_00024118 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*DAT_00024118 + -0xc) + (int)DAT_00024118));
      }
      DAT_00024118 = (int *)0x0;
    }
  }
  android::sp<volume::VolumeManagerNotifierItf>::~sp
            ((sp<volume::VolumeManagerNotifierItf> *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00023de0;
  *(undefined **)(this + 8) = &DAT_00023e20;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
