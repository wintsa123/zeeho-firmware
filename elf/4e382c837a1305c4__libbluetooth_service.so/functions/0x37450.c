// 功能：BpBlueToothDataReceiver：发送 RfcommConnect。
// 名称：sendRfcommConnect
// 地址：0x37450
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothDataReceiver::sendRfcommConnect(spbt::_BTAddr*, spbt::BTRfcommConnect*) */

void __thiscall
spbt::BpBlueToothDataReceiver::sendRfcommConnect
          (BpBlueToothDataReceiver *this,_BTAddr *param_1,BTRfcommConnect *param_2)

{
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueToothDataReceiver::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::write(aPStack_78,*(uint *)(param_2 + 0xc));
  android::Parcel::write(aPStack_78,(uint)param_1);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),2,aPStack_78,aPStack_48,1);
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
