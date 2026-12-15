// 功能：实现 btSrv_disconnect：清理、释放相关资源或注销对象；调用 spbt::BpBlueToothImpl::btSrv_disconnect、android::Parcel::Parcel、__android_log_print、parameter、IBlueTooth::getInterfaceDescriptor，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_disconnect
// 地址：0x3baf8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_disconnect(spbt::_BTAddr*, spbt::BTProfileType) */

undefined4 spbt::BpBlueToothImpl::btSrv_disconnect(int param_1,uint param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == 0) {
    __android_log_print(6,"IBlueTooth",
                        "[%s:%d] Invalid first input parameter(BTAddr*) to be NULL!\n",
                        "btSrv_disconnect",0x38d);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,param_2);
    android::Parcel::writeInt32((int)aPStack_78);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0x10,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
