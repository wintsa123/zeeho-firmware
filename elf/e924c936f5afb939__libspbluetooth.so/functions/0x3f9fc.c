// 功能：实现 bleGattMgr_getConnectionState：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::bleGattMgr_getConnectionState、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：bleGattMgr_getConnectionState
// 地址：0x3f9fc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::bleGattMgr_getConnectionState(unsigned int, spbt::_BTAddr*,
   spbt::BLEGattConnectState*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::bleGattMgr_getConnectionState
          (BpBlueToothImpl *this,uint param_1,_BTAddr *param_2,BLEGattConnectState *param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (param_2 == (_BTAddr *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "bleGattMgr_getConnectionState",0xeb3);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_2);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x48,aPStack_80,aPStack_50,0);
    android::Parcel::read(aPStack_50,(uint)param_3);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
