// 功能：实现 getAoaInfo：查询、读取或获取所需数据；调用 block、CarbitECSDK::ECContext::getAoaInfo、pthread_mutex_lock、std::__throw_system_error、std::__cxx11::string::_M_assign，根据条件分支处理，返回处理结果。
// 名称：getAoaInfo
// 地址：0x11adc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011ae2a) */
/* CarbitECSDK::ECContext::getAoaInfo(std::__cxx11::string&, std::__cxx11::string&,
   std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall
CarbitECSDK::ECContext::getAoaInfo
          (ECContext *this,string *param_1,string *param_2,string *param_3,string *param_4)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::__cxx11::string::_M_assign(param_1,(string *)(this + 0x2878));
  std::__cxx11::string::_M_assign(param_2,(string *)(this + 0x2890));
  std::__cxx11::string::_M_assign(param_3,(string *)(this + 0x28a8));
  std::__cxx11::string::_M_assign(param_4,(string *)(this + 0x28c0));
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
