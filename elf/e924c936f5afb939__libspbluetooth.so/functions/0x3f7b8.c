// 功能：实现 btHidMgr_regDesc：处理相关业务逻辑；调用 spbt::BpBlueToothImpl::btHidMgr_regDesc、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btHidMgr_regDesc
// 地址：0x3f7b8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btHidMgr_regDesc(spbt::BTHidMgrOpcodeType, unsigned char*, int, unsigned
   int*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btHidMgr_regDesc
          (BpBlueToothImpl *this,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_3 == 0) || (param_5 == 0)) {
    __android_log_print(6,"IBlueTooth",
                        "[%s:%d] Invalid input parameter to be NULL! (pData is %p, pHandle is %p)\n"
                        ,"btHidMgr_regDesc",0xc98,param_3,param_5);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,param_3);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xa6,aPStack_80,aPStack_50,0);
    android::Parcel::read(aPStack_50,param_5);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
