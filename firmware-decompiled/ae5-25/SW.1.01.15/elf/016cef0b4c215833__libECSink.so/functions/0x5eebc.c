// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x5eebc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECReportProcess>::shared_ptr(std::shared_ptr<ECReportProcess> const&) */

shared_ptr<ECReportProcess> * __thiscall
std::shared_ptr<ECReportProcess>::shared_ptr(shared_ptr<ECReportProcess> *this,shared_ptr *param_1)

{
  __shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
