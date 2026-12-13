// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<InternalEventProcess,void>
// 地址：0x5e746
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<InternalEventProcess,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalEventProcess, void>(InternalEventProcess*) */

__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<InternalEventProcess,void>
          (__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2> *this,
          InternalEventProcess *param_1)

{
  *(InternalEventProcess **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventProcess*>
            (this + 4,param_1);
  _M_enable_shared_from_this_with<InternalEventProcess,InternalEventProcess>
            ((InternalEventProcess *)this);
  return this;
}
