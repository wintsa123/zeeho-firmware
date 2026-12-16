// 功能：实现 BTPhoneCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTPhoneCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：BTPhoneCbk
// 地址：0x3fccc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BTPhoneCbk(int, spbt::_BTAddr*, spbt::BTPhoneEventType, int) */

void spbt::BpBlueToothCallbackImpl::BTPhoneCbk(int param_1,undefined4 param_2,uint param_3)

{
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IBlueToothCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,param_3);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),4,aPStack_80,aPStack_50,0);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
}
