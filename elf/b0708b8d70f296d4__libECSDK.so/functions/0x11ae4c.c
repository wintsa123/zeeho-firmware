// 功能：实现 getAirplayInfo：查询、读取或获取所需数据；调用 block、CarbitECSDK::ECContext::getAirplayInfo、pthread_mutex_lock、std::__throw_system_error、std::__cxx11::string::_M_assign，根据条件分支处理，返回处理结果。
// 名称：getAirplayInfo
// 地址：0x11ae4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011ae88) */
/* CarbitECSDK::ECContext::getAirplayInfo(std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall
CarbitECSDK::ECContext::getAirplayInfo(ECContext *this,string *param_1,string *param_2)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::__cxx11::string::_M_assign(param_1,(string *)(this + 0x28d8));
  std::__cxx11::string::_M_assign(param_2,(string *)(this + 0x28f0));
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
