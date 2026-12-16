// 功能：实现 pfc_audio_set_mic：设置、写入或发送数据；调用 BpPlatformControl::pfc_audio_set_mic、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeFloat，返回处理结果。
// 名称：pfc_audio_set_mic
// 地址：0x1ebc8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::pfc_audio_set_mic(float) */

undefined4 __thiscall BpPlatformControl::pfc_audio_set_mic(BpPlatformControl *this,float param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeFloat(param_1);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x19,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
