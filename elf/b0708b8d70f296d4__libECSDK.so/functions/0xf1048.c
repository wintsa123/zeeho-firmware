// 功能：ECSDKImp：发送 InputText。
// 名称：sendInputText
// 地址：0xf1048
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendInputText(char const*) */

int __thiscall CarbitECSDK::ECSDKImp::sendInputText(ECSDKImp *this,char *param_1)

{
  int iVar1;
  char *pcVar2;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [32];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"sendInputText","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]sendInputText begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  pcVar2 = param_1;
  ecLog(1,1,"DEBUG","[ECSDKImp]sendInputText:text=%s",param_1);
  if (param_1 == (char *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendInputText: text is null",pcVar2);
    iVar1 = -2;
    local_58 = -2;
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
      ecLog(1,4,"ERROR","[ECSDKImp]sendInputText: pxc not initialized yet",pcVar2);
      local_58 = -3;
    }
    else {
      local_58 = PXC::sendInputText(*(PXC **)(this + 0x58),param_1);
      if (local_58 == 0) {
        ecLog(1,2,"INFO","[ECSDKImp]sendInputText end",pcVar2);
      }
      else {
        ecLog(1,4,"ERROR","[ECSDKImp]sendInputText: sendInputText failed, ret=%d",local_58);
      }
    }
    iVar1 = local_58;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  }
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
