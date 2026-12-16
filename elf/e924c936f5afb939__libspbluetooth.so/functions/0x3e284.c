// 功能：实现 btRfcommMgr_sendData：设置、写入或发送数据；调用 spbt::BpBlueToothImpl::btRfcommMgr_sendData、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btRfcommMgr_sendData
// 地址：0x3e284
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btRfcommMgr_sendData(spbt::_BTAddr*, int, char*, unsigned short) */

undefined4
spbt::BpBlueToothImpl::btRfcommMgr_sendData
          (_BTAddr *param_1,int param_2,char *param_3,ushort param_4)

{
  uint uVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  uVar1 = (uint)param_4;
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_2 == 0) || (uVar1 == 0)) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL! (%p,%p)\n",
                        "btRfcommMgr_sendData",0xdad,param_2,uVar1);
    uVar2 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::write(aPStack_80,param_2);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,uVar1);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0xb3,aPStack_80,aPStack_50,0);
    uVar2 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
