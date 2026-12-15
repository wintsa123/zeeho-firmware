// 功能：实现 uploadGyroscopeStatus：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::uploadGyroscopeStatus、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、pthread_mutex_lock，使用字符串 "uploadGyroscopeStatus"，根据条件分支处理，读写参数对象字段。
// 名称：uploadGyroscopeStatus
// 地址：0xed7a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::uploadGyroscopeStatus(float, float, float) */

int __thiscall
CarbitECSDK::ECSDKImp::uploadGyroscopeStatus
          (ECSDKImp *this,float param_1,float param_2,float param_3)

{
  int iVar1;
  int local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [28];

  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"uploadGyroscopeStatus","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int *)(this + 0x58) == 0) {
    ecLog(1,4,"ERROR","[ECSDKImp]uploadGyroscopeStatus: pxc not initialized yet");
    local_60 = -3;
  }
  else {
    local_60 = PXC::sendGyroscopeStatus(param_1,param_2,param_3);
    if (local_60 != 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]uploadGyroscopeStatus: sendGyroscopeStatus failed, ret=%d",
            local_60);
    }
  }
  iVar1 = local_60;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return iVar1;
}
