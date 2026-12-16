// 功能：实现 BTServiceCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTServiceCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] EVENT_SRV_AT_GET_PHONE_TIME phoneTime……
// 名称：BTServiceCbk
// 地址：0x3fb2c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void __thiscall
spbt::BpBlueToothCallbackImpl::BTServiceCbk
          (BpBlueToothCallbackImpl *this,undefined4 param_2_00,uint param_2,uint param_4,
          char *param_5)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 uVar3;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IBlueToothCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,param_2);
  android::Parcel::writeInt32((int)aPStack_80);
  if (param_4 == 0x116) {
    if (param_5 != (char *)0x0) {
      uVar3 = 0x3d;
      pcVar2 = "[%s:%d] EVENT_SRV_AT_GET_PHONE_TIME phoneTime:%s\n";
LAB_0003fc2a:
      __android_log_print(4,&DAT_000516ba,pcVar2,"BTServiceCbk",uVar3,param_5);
      sVar1 = strlen(param_5);
      android::Parcel::writeInt32((int)aPStack_80);
      if (sVar1 == 0) goto LAB_0003fb8a;
      goto LAB_0003fbde;
    }
    uVar3 = 0x39;
  }
  else if (param_4 < 0x117) {
    if (param_4 == 0x10a) {
      if (param_5 != (char *)0x0) {
LAB_0003fbde:
        android::Parcel::write(aPStack_80,(uint)param_5);
        goto LAB_0003fb8a;
      }
      uVar3 = 0x2c;
    }
    else {
      if (param_4 != 0x10d) goto LAB_0003fb8a;
      if (param_5 != (char *)0x0) goto LAB_0003fbde;
      uVar3 = 0x1f;
    }
  }
  else {
    if (param_4 != 0x117) goto LAB_0003fb8a;
    if (param_5 != (char *)0x0) {
      uVar3 = 0x50;
      pcVar2 = "[%s:%d] EVENT_SRV_AT_REMOTE_DEVICE_INFO deviceClass:%s\n";
      goto LAB_0003fc2a;
    }
    uVar3 = 0x4c;
  }
  __android_log_print(6,&DAT_000516ba,
                      "[%s:%d] FATAL! Callback event type is %d but pValue is NULL!\n",
                      "BTServiceCbk",uVar3,param_4);
LAB_0003fb8a:
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),2,aPStack_80,aPStack_50,0);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
}
