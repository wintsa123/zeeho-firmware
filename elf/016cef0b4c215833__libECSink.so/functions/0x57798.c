// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<PhoneStatusMessageChangeECReport,void>
// 地址：0x57798
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECReportEvent>::shared_ptr<PhoneStatusMessageChangeECReport,
   void>(PhoneStatusMessageChangeECReport*) */

shared_ptr<ECReportEvent> * __thiscall
std::shared_ptr<ECReportEvent>::shared_ptr<PhoneStatusMessageChangeECReport,void>
          (shared_ptr<ECReportEvent> *this,PhoneStatusMessageChangeECReport *param_1)

{
  __shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<PhoneStatusMessageChangeECReport,void>
            ((__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
