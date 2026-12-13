// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<InternalEventWorkItem,void>
// 地址：0x5e706
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALWorkItem>::shared_ptr<InternalEventWorkItem, void>(InternalEventWorkItem*) */

shared_ptr<OALWorkItem> * __thiscall
std::shared_ptr<OALWorkItem>::shared_ptr<InternalEventWorkItem,void>
          (shared_ptr<OALWorkItem> *this,InternalEventWorkItem *param_1)

{
  __shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalEventWorkItem,void>
            ((__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
