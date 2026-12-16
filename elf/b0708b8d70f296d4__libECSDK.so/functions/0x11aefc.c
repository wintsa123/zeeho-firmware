// 功能：实现 getClientSetInfo[abi:cxx11]：查询、读取或获取所需数据；调用 CarbitECSDK::ECContext::getClientSetInfo_abi_cxx11_、pthread_mutex_lock、std::__throw_system_error、FUN_0011a0e8、pthread_mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：getClientSetInfo[abi:cxx11]
// 地址：0x11aefc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::getClientSetInfo[abi:cxx11]() */

void CarbitECSDK::ECContext::getClientSetInfo_abi_cxx11_(void)

{
  int *in_r0;
  int iVar1;
  pthread_mutex_t *in_r1;

  iVar1 = pthread_mutex_lock(in_r1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *in_r0 = (int)(in_r0 + 2);
  FUN_0011a0e8();
  pthread_mutex_unlock(in_r1);
  return;
}
