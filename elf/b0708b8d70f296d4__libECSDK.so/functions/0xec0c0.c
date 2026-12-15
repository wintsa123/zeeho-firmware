// 功能：ECSDKImp：关闭 FileTransport。
// 名称：closeFileTransport
// 地址：0xec0c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ec0e0) */
/* CarbitECSDK::ECSDKImp::closeFileTransport() */

undefined4 __thiscall CarbitECSDK::ECSDKImp::closeFileTransport(ECSDKImp *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return 0;
}
