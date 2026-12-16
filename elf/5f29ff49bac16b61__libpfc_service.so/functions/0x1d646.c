// 功能：实现 Get_Sar_Data：查询、读取或获取所需数据；调用 BpPlatformControl::Get_Sar_Data、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：Get_Sar_Data
// 地址：0x1d646
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::Get_Sar_Data(int, unsigned int*) */

undefined4 __thiscall
BpPlatformControl::Get_Sar_Data(BpPlatformControl *this,int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x30,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  *param_2 = uVar1;
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
