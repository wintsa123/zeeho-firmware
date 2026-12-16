// 功能：BnDeviceManager：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1ed6e
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
device::BnDeviceManager::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int local_3c;
  String8 aSStack_38 [4];
  sp<android::IBinder> asStack_34 [4];
  int local_30;
  int local_2c;

  android::IPCThreadState::self();
  android::Parcel::writeInt32(param_4);
  switch(param_2) {
  case (Parcel *)0x1:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x18))(param_1,asStack_34);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x2:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,asStack_34);
    android::Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x3:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x10);
    goto LAB_0001edb6;
  case (Parcel *)0x4:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x14);
LAB_0001edb6:
    (*pcVar4)(param_1);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x5:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x20);
    android::Parcel::readString8();
    android::Parcel::readString8();
    (*pcVar4)((sp *)&local_3c,param_1,aSStack_38,(String8 *)asStack_34);
    android::String8::~String8((String8 *)asStack_34);
    android::String8::~String8(aSStack_38);
    if (local_3c == 0) {
      android::Parcel::writeInt32(param_4);
    }
    else {
      android::Parcel::writeInt32(param_4);
      serializeDevice((Parcel *)param_4,(sp *)&local_3c);
    }
    android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)&local_3c);
    return 0;
  case (Parcel *)0x6:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x24);
    android::Parcel::readString8();
    (*pcVar4)((Vector<android::sp<device::DeviceItf>> *)asStack_34,param_1,aSStack_38);
    android::String8::~String8(aSStack_38);
    android::Parcel::writeInt32(param_4);
    for (iVar2 = 0; iVar2 != local_2c; iVar2 = iVar2 + 1) {
      android::sp<device::DeviceItf>::sp
                ((sp<device::DeviceItf> *)aSStack_38,(sp *)(local_30 + iVar2 * 4));
      serializeDevice((Parcel *)param_4,(sp *)aSStack_38);
      android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)aSStack_38);
    }
    android::Vector<android::sp<device::DeviceItf>>::~Vector
              ((Vector<android::sp<device::DeviceItf>> *)asStack_34);
    return 0;
  case (Parcel *)0x7:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = android::Parcel::readInt32();
    uVar1 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x28))(asStack_34,param_1,uVar3,uVar1);
    android::Parcel::writeString8((String8 *)param_4);
    goto LAB_0001ef54;
  case (Parcel *)0x8:
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    (**(code **)(*(int *)param_1 + 0x2c))(asStack_34,param_1);
    android::Parcel::writeString8((String8 *)param_4);
LAB_0001ef54:
    android::String8::~String8((String8 *)asStack_34);
    return 0;
  default:
    uVar3 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar3;
  }
  android::sp<android::IBinder>::~sp(asStack_34);
  return 0;
}
