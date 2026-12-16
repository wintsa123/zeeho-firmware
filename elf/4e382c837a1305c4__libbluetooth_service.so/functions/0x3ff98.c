// 功能：实现 BTSppCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTSppCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] write payload error "，并访问全局量 LAB_0003fffe，根据条件…
// 名称：BTSppCbk
// 地址：0x3ff98
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BTSppCbk(int, spbt::_BTAddr*, spbt::BTSppEventType, void*) */

void __thiscall
spbt::BpBlueToothCallbackImpl::BTSppCbk
          (BpBlueToothCallbackImpl *this,undefined4 param_2_00,uint param_2,int param_4,
          short *param_5)

{
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IBlueToothCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,param_2);
  android::Parcel::writeInt32((int)aPStack_80);
  if (param_4 == 1) {
    android::Parcel::writeInt32((int)aPStack_80);
  }
  else if (param_4 == 2) {
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_5);
    if (*param_5 == 0) goto LAB_0003fffe;
    if (*(int *)(param_5 + 2) == 0) {
      __android_log_print(4,&DAT_000516ba,"[%s:%d] write payload error \n","BTSppCbk",0x318);
      goto LAB_0004007c;
    }
    android::Parcel::writeInt32((int)aPStack_80);
    param_5 = *(short **)(param_5 + 2);
  }
  else {
    if (param_4 != 0) {
      __android_log_print(6,&DAT_000516ba,"[%s:%d] Unknown event type: %d\n","BTSppCbk",0x322,
                          param_4);
LAB_0004007c:
      android::Parcel::writeInt32((int)aPStack_80);
      goto LAB_0003fffe;
    }
    android::Parcel::writeInt32((int)aPStack_80);
  }
  android::Parcel::write(aPStack_80,(uint)param_5);
LAB_0003fffe:
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),7,aPStack_80,aPStack_50,0);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
}
