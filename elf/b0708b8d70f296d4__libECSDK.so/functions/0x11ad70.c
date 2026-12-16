// 功能：实现 getAppInfo：查询、读取或获取所需数据；调用 block、CarbitECSDK::ECContext::getAppInfo、pthread_mutex_lock、std::__throw_system_error、std::__cxx11::string::_M_assign，根据条件分支处理，返回处理结果。
// 名称：getAppInfo
// 地址：0x11ad70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011adaa) */
/* CarbitECSDK::ECContext::getAppInfo(std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall CarbitECSDK::ECContext::getAppInfo(ECContext *this,string *param_1,string *param_2)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::__cxx11::string::_M_assign(param_1,(string *)(this + 0x2800));
  std::__cxx11::string::_M_assign(param_2,(string *)(this + 0x2818));
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
