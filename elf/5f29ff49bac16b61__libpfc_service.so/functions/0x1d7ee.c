// 功能：实现 NET_Stop_iperf：清理、释放相关资源或注销对象；调用 BpPlatformControl::NET_Stop_iperf、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
// 名称：NET_Stop_iperf
// 地址：0x1d7ee
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::NET_Stop_iperf() */

undefined4 __thiscall BpPlatformControl::NET_Stop_iperf(BpPlatformControl *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x2c,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
