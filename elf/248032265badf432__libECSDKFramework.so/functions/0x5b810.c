// 功能：ECSDKFrameContext：设置 TransportIp。
// 名称：setTransportIp
// 地址：0x5b810
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005b846) */
/* ECSDKFrameWork::ECSDKFrameContext::setTransportIp(std::__cxx11::string const&) */

void ECSDKFrameWork::ECSDKFrameContext::setTransportIp(string *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x27bc));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::__cxx11::string::_M_assign(param_1 + 0x2788);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x27bc));
  return;
}
