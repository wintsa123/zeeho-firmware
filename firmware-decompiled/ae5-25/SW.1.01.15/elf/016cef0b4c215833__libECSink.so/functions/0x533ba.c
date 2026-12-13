// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x533ba
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALWorkItem>::~shared_ptr() */

shared_ptr<OALWorkItem> * __thiscall
std::shared_ptr<OALWorkItem>::~shared_ptr(shared_ptr<OALWorkItem> *this)

{
  __shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
