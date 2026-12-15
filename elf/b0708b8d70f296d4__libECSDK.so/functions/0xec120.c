// 功能：实现 uploadGpsSatelliteStatus：处理相关业务逻辑；调用 block、CarbitECSDK::ECSDKImp::uploadGpsSatelliteStatus、pthread_mutex_lock、std::__throw_system_error、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：uploadGpsSatelliteStatus
// 地址：0xec120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ec142) */
/* CarbitECSDK::ECSDKImp::uploadGpsSatelliteStatus(int, int, int const*, int, int const*, int, bool
   const*, int, float const*, int, float const*, int) */

undefined4
CarbitECSDK::ECSDKImp::uploadGpsSatelliteStatus
          (int param_1,int param_2,int *param_3,int param_4,int *param_5,int param_6,bool *param_7,
          int param_8,float *param_9,int param_10,float *param_11,int param_12)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c));
  return 0;
}
