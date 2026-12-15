// 功能：实现 SetSpreadSpectrum：设置、写入或发送数据；调用 BpDispControl::SetSpreadSpectrum、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，返回处理结果。
// 名称：SetSpreadSpectrum
// 地址：0x1c57a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetSpreadSpectrum(unsigned char, unsigned char, unsigned char) */

undefined4 __thiscall
BpDispControl::SetSpreadSpectrum(BpDispControl *this,uchar param_1,uchar param_2,uchar param_3)

{
  undefined4 uVar1;
  uchar local_73;
  uchar local_72;
  uchar local_71;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  local_73 = param_3;
  local_72 = param_2;
  local_71 = param_1;
  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  android::Parcel::write(aPStack_70,(uint)&local_71);
  android::Parcel::write(aPStack_70,(uint)&local_72);
  android::Parcel::write(aPStack_70,(uint)&local_73);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x2c,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
