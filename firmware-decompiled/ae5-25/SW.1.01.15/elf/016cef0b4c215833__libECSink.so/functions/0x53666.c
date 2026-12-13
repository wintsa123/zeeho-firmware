// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<ECStopState,void>
// 地址：0x53666
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<ECState, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECStopState,
   void>(ECStopState*) */

__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECStopState,void>
          (__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2> *this,ECStopState *param_1)

{
  *(ECStopState **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStopState*>(this + 4,param_1);
  _M_enable_shared_from_this_with<ECStopState,ECStopState>((ECStopState *)this);
  return this;
}
