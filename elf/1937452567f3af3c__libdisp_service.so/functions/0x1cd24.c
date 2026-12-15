// 功能：实现 SetExtScanInfo：解析输入并执行相应处理流程；调用 BpDispControl::SetExtScanInfo、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，返回处理结果。
// 名称：SetExtScanInfo
// 地址：0x1cd24
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetExtScanInfo(unsigned char, unsigned int, unsigned char*) */

undefined4 __thiscall
BpDispControl::SetExtScanInfo(BpDispControl *this,uchar param_1,uint param_2,uchar *param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,(uint)param_3);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),4,aPStack_80,aPStack_50,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
