// 功能：实现 BTPhoneDataCbk：处理相关业务逻辑；调用 spbt::BtPhoneCallStatus::BTPhoneDataCbk、__android_log_print、BTPhone_updateCievCallStatusChange、BTPhone_updateCievCallSetupStatusChange、BTPhone_updateCievCallHeldStatusChange，使用字符串 "error %s event:%d addr is null "，并访问全局量 LAB_00…
// 名称：BTPhoneDataCbk
// 地址：0x3f278
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtPhoneCallStatus::BTPhoneDataCbk(int, spbt::_BTAddr*, spbt::BTPhoneDataEventType, void*)
    */

void __thiscall
spbt::BtPhoneCallStatus::BTPhoneDataCbk
          (BtPhoneCallStatus *this,undefined4 param_1,BTAddr_ *param_2,undefined4 param_4,
          int *param_5)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = param_4;
  uVar4 = param_1;
  if (param_2 == (BTAddr_ *)0x0) {
    pcVar2 = "error %s event:%d addr is null\n";
  }
  else {
    __android_log_print(3,0,"BTPhoneDataCbk %s event:%d\n","BTPhoneDataCbk",param_4,param_1);
    switch(param_4) {
    case 0:
      if (param_5 != (int *)0x0) {
        BTPhone_updateCievCallStatusChange(param_2,*param_5);
        goto LAB_0003f2d0;
      }
      pcVar2 = "error %s event:%d value is null\n";
      uVar3 = 0;
      break;
    case 1:
      if (param_5 != (int *)0x0) {
        BTPhone_updateCievCallSetupStatusChange(param_2,*param_5);
        goto LAB_0003f2d0;
      }
      uVar3 = 1;
      pcVar2 = "error %s event:%d value is null\n";
      break;
    case 2:
      if (param_5 != (int *)0x0) {
        BTPhone_updateCievCallHeldStatusChange(param_2,*param_5);
        goto LAB_0003f2d0;
      }
      uVar3 = 2;
      pcVar2 = "error %s event:%d value is null\n";
      break;
    case 3:
      if (param_5 != (int *)0x0) {
        BTPhone_updateClcc(param_2,*param_5,param_5[1],param_5[2],(uchar *)(param_5 + 3));
        goto LAB_0003f2d0;
      }
      uVar3 = 3;
      pcVar2 = "error %s event:%d value is null\n";
      break;
    case 4:
      BTPhone_updateClccFinished(param_2);
      goto LAB_0003f2d0;
    default:
      pcVar2 = "%s unknown event:%d\n";
    }
  }
  __android_log_print(6,0,pcVar2,"BTPhoneDataCbk",uVar3,uVar4);
LAB_0003f2d0:
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003f2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x24))(piVar1,param_1,param_2,param_4);
  return;
}
