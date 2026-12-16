// 功能：ECSDKImp：停止 Mirror。
// 名称：stopMirror
// 地址：0xedfdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::stopMirror() */

void __thiscall CarbitECSDK::ECSDKImp::stopMirror(ECSDKImp *this)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [32];

  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"stopMirror","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_4c);
  puVar2 = local_4c[0];
  ecLog(1,2,"INFO","[ECSDKImp]stopMirror begin|%s",local_4c[0]);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x34));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int **)(this + 0x54) == (int *)0x0) {
    ecLog(1,3,&DAT_0029ecec,"[ECSDKImp]stopMirror: mirror not initialized yet",puVar2);
  }
  else {
    (**(code **)(**(int **)(this + 0x54) + 0x18))();
  }
  ecLog(1,2,"INFO","[ECSDKImp]stopMirror end");
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34));
  StatisticsTool::~StatisticsTool(aSStack_34);
  return;
}
