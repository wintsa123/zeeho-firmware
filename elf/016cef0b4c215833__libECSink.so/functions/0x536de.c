// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<ECStateMachineWorkItem,void>
// 地址：0x536de
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<OALWorkItem, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECStateMachineWorkItem,
   void>(ECStateMachineWorkItem*) */

__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECStateMachineWorkItem,void>
          (__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *this,
          ECStateMachineWorkItem *param_1)

{
  *(ECStateMachineWorkItem **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStateMachineWorkItem*>
            (this + 4,param_1);
  _M_enable_shared_from_this_with<ECStateMachineWorkItem,ECStateMachineWorkItem>
            ((ECStateMachineWorkItem *)this);
  return this;
}
