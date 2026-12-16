// 功能：实现 btRfcommMgr_disconnectReceiver：清理、释放相关资源或注销对象；调用 spbt::BpBlueToothImpl::btRfcommMgr_disconnectReceiver、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，返回处理结果。
// 名称：btRfcommMgr_disconnectReceiver
// 地址：0x3e0bc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btRfcommMgr_disconnectReceiver(unsigned char*, int) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btRfcommMgr_disconnectReceiver
          (BpBlueToothImpl *this,uchar *param_1,int param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if ((param_1 == (uchar *)0x0) || (param_2 < 1)) {
    uVar1 = 1;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_1);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xaf,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
