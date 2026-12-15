// 功能：实现 TCON_SET_BackLight_OnOff_Ex：设置、写入或发送数据；调用 BpPlatformControl::TCON_SET_BackLight_OnOff_Ex、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：TCON_SET_BackLight_OnOff_Ex
// 地址：0x1d9a0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::TCON_SET_BackLight_OnOff_Ex(unsigned char) */

undefined4 BpPlatformControl::TCON_SET_BackLight_OnOff_Ex(uchar param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x26,aPStack_78,aPStack_48,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
