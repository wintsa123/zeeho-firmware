// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<ECRunningState,void>
// 地址：0x53636
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<ECState, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECRunningState,
   void>(ECRunningState*) */

__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECRunningState,void>
          (__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2> *this,ECRunningState *param_1)

{
  *(ECRunningState **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECRunningState*>(this + 4,param_1);
  _M_enable_shared_from_this_with<ECRunningState,ECRunningState>((ECRunningState *)this);
  return this;
}
