// 功能：实现 btSrv_getDiscoverableTimeout：执行同步、等待或加解锁操作；调用 spbt::BpBlueToothImpl::btSrv_getDiscoverableTimeout、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对…
// 名称：btSrv_getDiscoverableTimeout
// 地址：0x3af60
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getDiscoverableTimeout(unsigned int*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_getDiscoverableTimeout(BpBlueToothImpl *this,uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x24,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  if (param_1 == (uint *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "btSrv_getDiscoverableTimeout",0x293);
  }
  else {
    *param_1 = uVar1;
  }
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
