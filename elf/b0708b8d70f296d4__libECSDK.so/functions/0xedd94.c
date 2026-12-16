// 功能：实现 uploadLocation：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::uploadLocation、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、pthread_mutex_lock，使用字符串 "uploadLocation"，根据条件分支处理，读写参数对象字段。
// 名称：uploadLocation
// 地址：0xedd94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::uploadLocation(unsigned long long, float, float, float, float, float,
   float) */

int CarbitECSDK::ECSDKImp::uploadLocation
              (ulonglong param_1,float param_2,float param_3,float param_4,float param_5,
              float param_6,float param_7)

{
  int iVar1;
  PXC *this;
  undefined4 in_r2;
  undefined4 in_r3;
  pthread_mutex_t *__mutex;
  int local_70;
  undefined1 *local_6c [2];
  undefined1 auStack_64 [16];
  StatisticsTool aSStack_54 [32];

  local_70 = 0;
  local_6c[0] = auStack_64;
  FUN_000ec05c((string *)local_6c,"uploadLocation","");
  StatisticsTool::StatisticsTool(aSStack_54,(string *)local_6c,&local_70);
  if (local_6c[0] != auStack_64) {
    operator_delete(local_6c[0]);
  }
  __mutex = (pthread_mutex_t *)((int)param_1 + 0x1c);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this = *(PXC **)((int)param_1 + 0x58);
  if (this == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]uploadLocation: pxc not initialized yet");
    local_70 = -3;
  }
  else {
    local_70 = PXC::sendLocationStatus
                         (this,CONCAT44(in_r3,in_r2),param_2,param_3,param_4,param_5,param_6,param_7
                         );
    if (local_70 != 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]uploadLocation: sendLocationStatus failed, ret=%d",local_70);
    }
  }
  iVar1 = local_70;
  pthread_mutex_unlock(__mutex);
  StatisticsTool::~StatisticsTool(aSStack_54);
  return iVar1;
}
