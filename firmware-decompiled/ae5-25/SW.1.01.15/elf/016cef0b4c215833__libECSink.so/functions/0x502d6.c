// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<ExitECReport,void>
// 地址：0x502d6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<ECReportEvent, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<ExitECReport,
   void>(ExitECReport*) */

__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ExitECReport,void>
          (__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *this,ExitECReport *param_1)

{
  *(ExitECReport **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ExitECReport*>(this + 4,param_1);
  _M_enable_shared_from_this_with<ExitECReport,ExitECReport>((ExitECReport *)this);
  return this;
}
