// 功能：BnVolumeManager：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1ddae
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
volume::BnVolumeManager::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  sp<android::IBinder> asStack_1c [8];

  android::IPCThreadState::self();
  android::Parcel::writeInt32(param_4);
  switch(param_2) {
  case (Parcel *)0x1:
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x18))(param_1,asStack_1c);
    android::Parcel::writeInt32(param_4);
    goto LAB_0001de64;
  case (Parcel *)0x2:
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,asStack_1c);
    android::Parcel::writeInt32(param_4);
LAB_0001de64:
    android::sp<android::IBinder>::~sp(asStack_1c);
    return 0;
  case (Parcel *)0x3:
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    pcVar3 = *(code **)(*(int *)param_1 + 0x10);
    break;
  case (Parcel *)0x4:
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    pcVar3 = *(code **)(*(int *)param_1 + 0x14);
    break;
  case (Parcel *)0x5:
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    pcVar3 = *(code **)(*(int *)param_1 + 0x20);
    break;
  case (Parcel *)0x6:
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x24))((sp *)asStack_1c,param_1,uVar2);
    serializeVolume((Parcel *)param_4,(sp *)asStack_1c);
    android::sp<volume::VolumeItf>::~sp((sp<volume::VolumeItf> *)asStack_1c);
    return 0;
  case (Parcel *)0x7:
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readCString();
    (**(code **)(*(int *)param_1 + 0x28))(param_1,uVar2);
    goto LAB_0001ddf6;
  case (Parcel *)0x8:
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    (**(code **)(*(int *)param_1 + 0x2c))((String8 *)asStack_1c,param_1);
    android::Parcel::writeString8((String8 *)param_4);
    android::String8::~String8((String8 *)asStack_1c);
    return 0;
  default:
    uVar2 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar2;
  }
  (*pcVar3)(param_1);
LAB_0001ddf6:
  android::Parcel::writeInt32(param_4);
  return 0;
}
