// 功能：实现 btSrv_getBondedDeviceByIndex：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btSrv_getBondedDeviceByIndex、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btSrv_getBondedDeviceByIndex
// 地址：0x3ec7c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getBondedDeviceByIndex(unsigned int, spbt::_BTRemoteDevice*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_getBondedDeviceByIndex
          (BpBlueToothImpl *this,uint param_1,_BTRemoteDevice *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_a8 [48];
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x1d,aPStack_78,aPStack_48,0);
  if (param_2 == (_BTRemoteDevice *)0x0) {
    android::Parcel::read(aPStack_48,(uint)auStack_a8);
    __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "btSrv_getBondedDeviceByIndex",0x1cd);
  }
  else {
    android::Parcel::read(aPStack_48,(uint)param_2);
  }
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
