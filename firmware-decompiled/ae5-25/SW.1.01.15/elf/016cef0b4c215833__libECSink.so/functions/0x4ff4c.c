// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<ExitECReport,void>
// 地址：0x4ff4c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECReportEvent>::shared_ptr<ExitECReport, void>(ExitECReport*) */

shared_ptr<ECReportEvent> * __thiscall
std::shared_ptr<ECReportEvent>::shared_ptr<ExitECReport,void>
          (shared_ptr<ECReportEvent> *this,ExitECReport *param_1)

{
  __shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ExitECReport,void>
            ((__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
