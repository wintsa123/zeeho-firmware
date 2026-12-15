// 功能：ECSDKImp：发送 InputSelection。
// 名称：sendInputSelection
// 地址：0xf0678
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendInputSelection(int, int) */

int __thiscall CarbitECSDK::ECSDKImp::sendInputSelection(ECSDKImp *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"sendInputSelection","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]sendInputSelection begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  iVar2 = param_1;
  iVar3 = param_2;
  ecLog(1,1,"DEBUG","[ECSDKImp]sendInputSelection: start=%d, stop=%d",param_1,param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendInputSelection: pxc not initialized yet",iVar2,iVar3);
    local_58 = -3;
  }
  else {
    local_58 = PXC::sendInputSelection(*(PXC **)(this + 0x58),param_1,param_2);
    if (local_58 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]sendInputSelection end",iVar2,iVar3);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]sendInputSelection: sendInputSelection failed, ret=%d",local_58,
            iVar3);
    }
  }
  iVar2 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar2;
}
