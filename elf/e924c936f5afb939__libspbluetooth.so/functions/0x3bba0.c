// 功能：实现 btSrv_getConnectionState：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btSrv_getConnectionState、android::Parcel::Parcel、__android_log_print、parameter、IBlueTooth::getInterfaceDescriptor，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_getConnectionState
// 地址：0x3bba0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getConnectionState(spbt::_BTAddr*, spbt::BTProfileType,
   spbt::BTConnState*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_getConnectionState
          (BpBlueToothImpl *this,uint param_1,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (param_1 == 0) {
    __android_log_print(6,"IBlueTooth",
                        "[%s:%d] Invalid first input parameter(BTAddr*) to be NULL!\n",
                        "btSrv_getConnectionState",0x3a2);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::write(aPStack_80,param_1);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x11,aPStack_80,aPStack_50,0);
    uVar1 = android::Parcel::readInt32();
    if (param_4 == (undefined4 *)0x0) {
      __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "btSrv_getConnectionState",0x3b1);
    }
    else {
      *param_4 = uVar1;
    }
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
