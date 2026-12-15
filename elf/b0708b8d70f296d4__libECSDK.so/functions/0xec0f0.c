// 功能：ECSDKImp：启动 UploadFile。
// 名称：startUploadFile
// 地址：0xec0f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ec110) */
/* CarbitECSDK::ECSDKImp::startUploadFile(char const*) */

undefined4 CarbitECSDK::ECSDKImp::startUploadFile(char *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return 0;
}
