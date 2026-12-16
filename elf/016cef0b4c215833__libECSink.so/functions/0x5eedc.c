// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x5eedc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECReportProcess>::~shared_ptr() */

shared_ptr<ECReportProcess> * __thiscall
std::shared_ptr<ECReportProcess>::~shared_ptr(shared_ptr<ECReportProcess> *this)

{
  __shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
