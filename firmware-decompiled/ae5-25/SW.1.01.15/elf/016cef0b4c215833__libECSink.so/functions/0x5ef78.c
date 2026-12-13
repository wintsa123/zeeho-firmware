// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<ReportEventWorkItem,void>
// 地址：0x5ef78
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALWorkItem>::shared_ptr<ReportEventWorkItem, void>(ReportEventWorkItem*) */

shared_ptr<OALWorkItem> * __thiscall
std::shared_ptr<OALWorkItem>::shared_ptr<ReportEventWorkItem,void>
          (shared_ptr<OALWorkItem> *this,ReportEventWorkItem *param_1)

{
  __shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ReportEventWorkItem,void>
            ((__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
