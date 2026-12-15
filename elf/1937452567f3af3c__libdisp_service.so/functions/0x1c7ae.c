// 功能：实现 Panel_Tool_WRITE：设置、写入或发送数据；调用 BpDispControl::Panel_Tool_WRITE、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，返回处理结果。
// 名称：Panel_Tool_WRITE
// 地址：0x1c7ae
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::Panel_Tool_WRITE(dispctrl::PanHeader*, unsigned char*, unsigned int) */

undefined4 __thiscall
BpDispControl::Panel_Tool_WRITE(BpDispControl *this,PanHeader *param_1,uchar *param_2,uint param_3)

{
  undefined4 uVar1;
  uint local_7c;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  local_7c = param_3;
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)param_1);
  android::Parcel::write(aPStack_78,(uint)param_2);
  android::Parcel::write(aPStack_78,(uint)&local_7c);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x4f,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
