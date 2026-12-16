// 功能：实现 btSrv_initBTService：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueToothImpl::btSrv_initBTService、android::Parcel::Parcel、__android_log_print、parameter、IBlueTooth::getInterfaceDescriptor，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_initBTService
// 地址：0x3b458
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_initBTService(spbt::BTServiceConfig_*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_initBTService(BpBlueToothImpl *this,BTServiceConfig_ *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (BTServiceConfig_ *)0x0) {
    __android_log_print(6,"IBlueTooth",
                        "[%s:%d] Invalid first input parameter(pstConfig*) to be NULL!\n",
                        "btSrv_initBTService",0x5b);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_1);
    android::Parcel::write(aPStack_78,*(uint *)(param_1 + 0x28));
    SPBlueToothImpl::DetailedRecordTelephoneAttrCount = (uint)(byte)param_1[0x4c];
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),2,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
