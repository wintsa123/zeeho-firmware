// 功能：ECSDKFrameContext::getTransportIp，加锁读取当前传输 IP 字符串并返回。
// 名称：getTransportIp[abi:cxx11]
// 地址：0x5b860
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::getTransportIp[abi:cxx11]() */

void ECSDKFrameWork::ECSDKFrameContext::getTransportIp_abi_cxx11_(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(in_r1 + 0x27bc));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *in_r0 = (int)(in_r0 + 2);
  FUN_0005b668();
  pthread_mutex_unlock((pthread_mutex_t *)(in_r1 + 0x27bc));
  return;
}
