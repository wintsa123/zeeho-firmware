// 功能：实现 Get_ClosedCaptionEnable：初始化、分配或创建对象并建立所需关联；调用 BpDispControl::Get_ClosedCaptionEnable、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::read，返回处理结果。
// 名称：Get_ClosedCaptionEnable
// 地址：0x1e094
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::Get_ClosedCaptionEnable(unsigned int*) */

undefined4 __thiscall BpDispControl::Get_ClosedCaptionEnable(BpDispControl *this,uint *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x30,aPStack_78,aPStack_48,0);
  android::Parcel::read(aPStack_48,(uint)param_1);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
