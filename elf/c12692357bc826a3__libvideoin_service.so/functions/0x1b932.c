// 功能：BpVideoInCallback：处理 ReverseGearChanged 事件。
// 名称：onReverseGearChanged
// 地址：0x1b932
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* BpVideoInCallback::onReverseGearChanged(int, ReverseCallbackType_e) */

void BpVideoInCallback::onReverseGearChanged(int param_1)

{
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  videoin::IVideoInCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),1,aPStack_78,aPStack_48,0);
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
