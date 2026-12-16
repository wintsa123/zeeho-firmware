// 功能：实现 btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue：设置、写入或发送数据；调用 spbt::BpBlueToothImpl::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字…
// 名称：btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue
// 地址：0x3d508
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue(spbt::_BTAddr*,
   spbt::BTSettingID, spbt::BTSettingValue) */

undefined4
spbt::BpBlueToothImpl::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue(int param_1,uint param_2)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (param_2 == 0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL! (%p)\n",
                        "btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue",0xb03,0);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::write(aPStack_80,param_2);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0x97,aPStack_80,aPStack_50,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
