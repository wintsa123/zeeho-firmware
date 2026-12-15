// 功能：ECSDKImp：发送 BtnEvent。
// 名称：sendBtnEvent
// 地址：0xec514
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendBtnEvent(int, CarbitECSDK::ECBtnEventType, int) */

undefined4 __thiscall
CarbitECSDK::ECSDKImp::sendBtnEvent(ECSDKImp *this,int param_1,undefined4 param_3,int param_4)

{
  int iVar1;
  PXC *this_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1;
  uVar2 = param_3;
  iVar4 = param_4;
  ecLog(1,1,"DEBUG","[ECSDKImp]sendBtnEvent: btnCode=0x%x, type=0x%x, channel=0x%x",param_1,param_3,
        param_4);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this_00 = *(PXC **)(this + 0x58);
  if (this_00 == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendBtnEvent: pxc not initialized yet",iVar3,uVar2,iVar4);
    uVar2 = 0xfffffffd;
  }
  else {
    if (param_4 == 0) {
      if (param_1 == 0x1080) {
        uVar2 = PXC::sendSwitchFront(this_00);
        goto LAB_000ec59c;
      }
      if (param_1 == 0x1090) {
        param_1 = 0x1080;
      }
      else if (param_1 == 0x10a0) {
        param_1 = 0x1090;
      }
      else if (param_1 == 0x10a1) {
        param_1 = 0x1091;
      }
      else if (param_1 == 0x10a2) {
        param_1 = 0x1092;
      }
    }
    uVar2 = PXC::sendBtnEvent(this_00,param_1,param_3,param_4);
  }
LAB_000ec59c:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar2;
}
