// 功能：实现 Get_DisplayMode：查询、读取或获取所需数据；调用 BpDispControl::Get_DisplayMode、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，返回处理结果。
// 名称：Get_DisplayMode
// 地址：0x1e18c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::Get_DisplayMode(unsigned int, unsigned int*) */

undefined4 __thiscall BpDispControl::Get_DisplayMode(BpDispControl *this,uint param_1,uint *param_2)

{
  undefined4 uVar1;
  uint local_7c;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  local_7c = param_1;
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)&local_7c);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x33,aPStack_78,aPStack_48,0);
  android::Parcel::read(aPStack_48,(uint)param_2);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
