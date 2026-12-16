// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<GetQRCodeUrlECReport,void>
// 地址：0x4fefe
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECReportEvent>::shared_ptr<GetQRCodeUrlECReport, void>(GetQRCodeUrlECReport*) */

shared_ptr<ECReportEvent> * __thiscall
std::shared_ptr<ECReportEvent>::shared_ptr<GetQRCodeUrlECReport,void>
          (shared_ptr<ECReportEvent> *this,GetQRCodeUrlECReport *param_1)

{
  __shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<GetQRCodeUrlECReport,void>
            ((__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
