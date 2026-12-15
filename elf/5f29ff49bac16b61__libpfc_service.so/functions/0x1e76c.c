// 功能：实现 vendor_data_read_string：查询、读取或获取所需数据；调用 BpPlatformControl::vendor_data_read_string、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，返回处理结果。
// 名称：vendor_data_read_string
// 地址：0x1e76c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::vendor_data_read_string(unsigned int, unsigned int, char*) */

int __thiscall
BpPlatformControl::vendor_data_read_string
          (BpPlatformControl *this,uint param_1,uint param_2,char *param_3)

{
  int iVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x21,aPStack_80,aPStack_50,0);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 0) {
    android::Parcel::read(aPStack_50,(uint)param_3);
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return iVar1;
}
