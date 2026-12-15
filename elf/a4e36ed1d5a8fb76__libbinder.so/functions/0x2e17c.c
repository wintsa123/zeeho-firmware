// 功能：BnServiceManager：处理 Transact 事件。
// 名称：onTransact
// 地址：0x2e17c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnServiceManager::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
android::BnServiceManager::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  IBinder *pIVar1;
  int iVar2;
  undefined4 uVar3;
  String16 aSStack_30 [4];
  sp asStack_2c [4];
  int local_28;
  int local_24;

  pIVar1 = (IBinder *)(param_1 + 4);
  switch(param_2) {
  case (Parcel *)0x1:
    iVar2 = Parcel::checkInterface(param_3,pIVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    Parcel::readString16();
    (**(code **)(*(int *)param_1 + 0x10))(asStack_2c,param_1,aSStack_30);
    Parcel::writeStrongBinder((Parcel *)param_4,asStack_2c);
    break;
  case (Parcel *)0x2:
    iVar2 = Parcel::checkInterface(param_3,pIVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    Parcel::readString16();
    (**(code **)(*(int *)param_1 + 0x14))(asStack_2c,param_1,aSStack_30);
    Parcel::writeStrongBinder((Parcel *)param_4,asStack_2c);
    break;
  case (Parcel *)0x3:
    iVar2 = Parcel::checkInterface(param_3,pIVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    Parcel::readString16();
    Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x18))(param_1,aSStack_30,asStack_2c,0);
    Parcel::writeInt32(param_4);
    break;
  case (Parcel *)0x4:
    iVar2 = Parcel::checkInterface(param_3,pIVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    (**(code **)(*(int *)param_1 + 0x1c))((Vector<android::String16> *)asStack_2c,param_1);
    Parcel::writeInt32(param_4);
    for (iVar2 = 0; iVar2 != local_24; iVar2 = iVar2 + 1) {
      Parcel::writeString16((Parcel *)param_4,(String16 *)(local_28 + iVar2 * 4));
    }
    Vector<android::String16>::~Vector((Vector<android::String16> *)asStack_2c);
    return 0;
  default:
    uVar3 = BBinder::onTransact((uint)pIVar1,param_2,param_3,param_4);
    return uVar3;
  }
  sp<android::IBinder>::~sp((sp<android::IBinder> *)asStack_2c);
  android::String16::~String16(aSStack_30);
  return 0;
}
