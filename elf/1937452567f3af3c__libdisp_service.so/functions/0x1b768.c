// 功能：实现 SetSupFrontPanelLayerON：设置、写入或发送数据；调用 BpDispControl::SetSupFrontPanelLayerON、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
// 名称：SetSupFrontPanelLayerON
// 地址：0x1b768
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetSupFrontPanelLayerON() */

undefined4 __thiscall BpDispControl::SetSupFrontPanelLayerON(BpDispControl *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x4b,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
