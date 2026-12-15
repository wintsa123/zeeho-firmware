// 功能：实现 BTRfcommCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTRfcommCbk、__android_log_print、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "[%s:%d] BTRfcommEventType:%d "，并访问全局量 DAT_000516ba，按多分支选…
// 名称：BTRfcommCbk
// 地址：0x40170
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BTRfcommCbk(int, spbt::_BTAddr*, spbt::BTRfcommEventType, void*)
    */

void __thiscall
spbt::BpBlueToothCallbackImpl::BTRfcommCbk
          (BpBlueToothCallbackImpl *this,undefined4 param_2_00,uint param_2,undefined4 param_4,
          uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  __android_log_print(4,&DAT_000516ba,"[%s:%d] BTRfcommEventType:%d\n","BTRfcommCbk",0x349,param_4);
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IBlueToothCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,param_2);
  android::Parcel::writeInt32((int)aPStack_80);
  switch(param_4) {
  case 0:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,param_5);
    if (*(int *)(param_5 + 4) == 0) goto LAB_000401f8;
    if (*(int *)(param_5 + 8) != 0) {
LAB_00040212:
      android::Parcel::writeInt32((int)aPStack_80);
      uVar1 = *(uint *)(param_5 + 8);
LAB_0004026a:
      android::Parcel::write(aPStack_80,uVar1);
      goto LAB_000401f8;
    }
    uVar2 = 0x364;
    break;
  case 1:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,param_5);
    if (*(int *)(param_5 + 4) == 0) goto LAB_000401f8;
    if (*(int *)(param_5 + 8) != 0) goto LAB_00040212;
    uVar2 = 0x37d;
    break;
  case 2:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,param_5);
    if (*(int *)(param_5 + 8) == 0) goto LAB_000401f8;
    if (*(int *)(param_5 + 0xc) != 0) {
LAB_0004028e:
      android::Parcel::writeInt32((int)aPStack_80);
      uVar1 = *(uint *)(param_5 + 0xc);
      goto LAB_0004026a;
    }
    uVar2 = 0x397;
    break;
  case 3:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,param_5);
    if (*(int *)(param_5 + 8) == 0) goto LAB_000401f8;
    if (*(int *)(param_5 + 0xc) != 0) goto LAB_0004028e;
    uVar2 = 0x3b0;
    break;
  case 4:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,param_5);
    if (*(int *)(param_5 + 4) != 0) {
      if (*(int *)(param_5 + 8) == 0) {
        __android_log_print(4,&DAT_000516ba,"[%s:%d] write payload error \n","BTRfcommCbk",0x3c9);
        android::Parcel::writeInt32((int)aPStack_80);
      }
      else {
        android::Parcel::writeInt32((int)aPStack_80);
        android::Parcel::write(aPStack_80,*(uint *)(param_5 + 8));
      }
    }
    if (*(short *)(param_5 + 0xc) == 0) goto LAB_000401f8;
    if (*(int *)(param_5 + 0x10) != 0) {
      android::Parcel::writeInt32((int)aPStack_80);
      uVar1 = *(uint *)(param_5 + 0x10);
      goto LAB_0004026a;
    }
    uVar2 = 0x3d9;
    break;
  case 5:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,param_5);
    if (*(int *)(param_5 + 8) == 0) goto LAB_000401f8;
    if (*(int *)(param_5 + 0xc) != 0) goto LAB_0004028e;
    uVar2 = 0x3f2;
    break;
  default:
    __android_log_print(6,&DAT_000516ba,"[%s:%d] Unknown event type: %d\n","BTRfcommCbk",0x3fc,
                        param_4);
    goto LAB_000403ac;
  }
  __android_log_print(4,&DAT_000516ba,"[%s:%d] write payload error \n","BTRfcommCbk",uVar2);
LAB_000403ac:
  android::Parcel::writeInt32((int)aPStack_80);
LAB_000401f8:
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),9,aPStack_80,aPStack_50,0);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
}
