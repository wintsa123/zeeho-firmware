// 功能：实现 pfc_get_bt_mac：查询、读取或获取所需数据；调用 BpPlatformControl::pfc_get_bt_mac、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，根据条件分支处理，返回处理结果。
// 名称：pfc_get_bt_mac
// 地址：0x1e7f6
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::pfc_get_bt_mac(unsigned char*) */

undefined4 __thiscall BpPlatformControl::pfc_get_bt_mac(BpPlatformControl *this,uchar *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x1c,aPStack_78,aPStack_48,0);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    android::Parcel::read(aPStack_48,(uint)param_1);
    uVar2 = 0;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
