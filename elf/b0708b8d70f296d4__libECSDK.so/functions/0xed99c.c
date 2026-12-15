// 功能：实现 uploadEnvironmentStatus：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::uploadEnvironmentStatus、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、pthread_mutex_lock，使用字符串 "uploadEnvironmentStatus"，根据条件分支处理，读写参数对象字段。
// 名称：uploadEnvironmentStatus
// 地址：0xed99c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::uploadEnvironmentStatus(float, float, int) */

int CarbitECSDK::ECSDKImp::uploadEnvironmentStatus(float param_1,float param_2,int param_3)

{
  int iVar1;
  int local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"uploadEnvironmentStatus","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int *)(param_3 + 0x58) == 0) {
    ecLog(1,4,"ERROR","[ECSDKImp]uploadEnvironmentStatus: pxc not initialized yet");
    local_60 = -3;
  }
  else {
    local_60 = PXC::sendEnvironmentStatus(param_1,param_2,*(int *)(param_3 + 0x58));
    if (local_60 != 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]uploadEnvironmentStatus: sendEnvironmentStatus failed, ret=%d",
            local_60);
    }
  }
  iVar1 = local_60;
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return iVar1;
}
