// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x5ee54
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECReportEvent>::shared_ptr(std::shared_ptr<ECReportEvent> const&) */

shared_ptr<ECReportEvent> * __thiscall
std::shared_ptr<ECReportEvent>::shared_ptr(shared_ptr<ECReportEvent> *this,shared_ptr *param_1)

{
  __shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)param_1)
  ;
  return this;
}
