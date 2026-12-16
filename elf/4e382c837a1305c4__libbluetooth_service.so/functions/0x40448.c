// 功能：实现 BTGattCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTGattCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] write payload error "，并访问全局量 LAB_000404ba，按多…
// 名称：BTGattCbk
// 地址：0x40448
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BTGattCbk(int, spbt::_BTAddr*, spbt::BTGattEventType, void*) */

void __thiscall
spbt::BpBlueToothCallbackImpl::BTGattCbk
          (BpBlueToothCallbackImpl *this,undefined4 param_2_00,uint param_2,undefined4 param_4,
          int *param_5)

{
  char *pcVar1;
  int iVar2;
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
  switch(param_4) {
  case 0:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_5);
    if (param_5[2] == 0) goto LAB_000404ba;
    if (param_5[3] == 0) {
      uVar3 = 0x420;
      pcVar1 = "[%s:%d] write payload error \n";
LAB_000404ee:
      __android_log_print(6,&DAT_000516ba,pcVar1,"BTGattCbk",uVar3);
      goto LAB_000405ee;
    }
    goto LAB_000404d4;
  case 1:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_5);
    if (param_5[2] == 0) goto LAB_000404ba;
    if (param_5[3] == 0) {
      uVar3 = 0x437;
      pcVar1 = "[%s:%d] write payload error \n";
      goto LAB_000404ee;
    }
LAB_000404d4:
    android::Parcel::writeInt32((int)aPStack_80);
    param_5 = (int *)param_5[3];
    break;
  case 2:
  case 3:
    android::Parcel::writeInt32((int)aPStack_80);
    break;
  case 4:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_5);
    iVar2 = *param_5;
    if ((iVar2 == 2) || (iVar2 == 5)) goto LAB_000404ba;
    if ((iVar2 != 0) && ((iVar2 != 3 && (iVar2 != 4)))) {
      uVar3 = 0x46d;
      pcVar1 = "[%s:%d] gattSingleService->type is unknown. \n";
      goto LAB_000404ee;
    }
    param_5 = (int *)param_5[2];
    android::Parcel::writeInt32((int)aPStack_80);
    break;
  case 5:
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_5);
    if ((short)param_5[4] == 0) goto LAB_000404ba;
    if (param_5[5] == 0) {
      uVar3 = 0x484;
      pcVar1 = "[%s:%d] write payload error \n";
      goto LAB_000404ee;
    }
    android::Parcel::writeInt32((int)aPStack_80);
    param_5 = (int *)param_5[5];
    break;
  default:
    __android_log_print(6,&DAT_000516ba,"[%s:%d] Unknown event type: %d\n","BTGattCbk",0x493,param_4
                       );
LAB_000405ee:
    android::Parcel::writeInt32((int)aPStack_80);
    goto LAB_000404ba;
  case 8:
    android::Parcel::writeInt32((int)aPStack_80);
  }
  android::Parcel::write(aPStack_80,(uint)param_5);
LAB_000404ba:
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),10,aPStack_80,aPStack_50,0);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
}
