// 功能：实现 getPhoneFtpBandwidth：查询、读取或获取所需数据；调用 block、CarbitECSDK::ECContext::getPhoneFtpBandwidth、pthread_mutex_lock、std::__throw_system_error、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getPhoneFtpBandwidth
// 地址：0x11c5c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c5f2) */
/* CarbitECSDK::ECContext::getPhoneFtpBandwidth(unsigned int&, unsigned int&) */

void __thiscall
CarbitECSDK::ECContext::getPhoneFtpBandwidth(ECContext *this,uint *param_1,uint *param_2)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *param_1 = *(uint *)(this + 0x2a70);
  *param_2 = *(uint *)(this + 0x2a74);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
