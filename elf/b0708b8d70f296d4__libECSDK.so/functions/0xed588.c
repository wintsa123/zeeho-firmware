// 功能：实现 uploadVehicleSpeed：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::uploadVehicleSpeed、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、pthread_mutex_lock，使用字符串 "uploadVehicleSpeed"，根据条件分支处理，读写参数对象字段。
// 名称：uploadVehicleSpeed
// 地址：0xed588
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::uploadVehicleSpeed(float, bool, float) */

int CarbitECSDK::ECSDKImp::uploadVehicleSpeed(float param_1,bool param_2,float param_3)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  int local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"uploadVehicleSpeed","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  __mutex = (pthread_mutex_t *)(param_2 + 0x1c);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = *(int *)(param_2 + 0x58);
  if (iVar1 == 0) {
    ecLog(1,4,"ERROR","[ECSDKImp]uploadVehicleSpeed: pxc not initialized yet");
    local_60 = -3;
  }
  else {
    local_60 = PXC::sendVehicleSpeed(param_1,SUB41(iVar1,0),param_3);
    if (local_60 != 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]uploadVehicleSpeed: sendVehicleSpeed failed, ret=%d",local_60);
    }
  }
  iVar1 = local_60;
  pthread_mutex_unlock(__mutex);
  StatisticsTool::~StatisticsTool(aSStack_44);
  return iVar1;
}
