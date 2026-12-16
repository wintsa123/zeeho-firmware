// 功能：ECSDKImp：发送 SystemKeyEvent。
// 名称：sendSystemKeyEvent
// 地址：0xf0a90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendSystemKeyEvent(CarbitECSDK::ECSystemKeyCode) */

int __thiscall CarbitECSDK::ECSDKImp::sendSystemKeyEvent(ECSDKImp *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [32];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"sendSystemKeyEvent","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]sendSystemKeyEvent begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  uVar3 = param_2;
  ecLog(1,1,"DEBUG","[ECSDKImp]sendSystemKeyEvent: key=%d",param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x34));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  piVar2 = *(int **)(this + 0x54);
  if (piVar2 == (int *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendSystemKeyEvent: mirror not initialized yet",uVar3);
    local_58 = -1;
  }
  else {
    local_58 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_2);
    if (local_58 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]sendSystemKeyEvent end",uVar3);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]sendSystemKeyEvent: sendSystemKeyEvent failed, ret=%d",local_58);
    }
  }
  iVar1 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
