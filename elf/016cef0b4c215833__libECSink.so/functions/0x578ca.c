// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<AudioFocusECReport,void>
// 地址：0x578ca
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<ECReportEvent, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioFocusECReport,
   void>(AudioFocusECReport*) */

__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioFocusECReport,void>
          (__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *this,AudioFocusECReport *param_1)

{
  *(AudioFocusECReport **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioFocusECReport*>(this + 4,param_1);
  _M_enable_shared_from_this_with<AudioFocusECReport,AudioFocusECReport>((AudioFocusECReport *)this)
  ;
  return this;
}
