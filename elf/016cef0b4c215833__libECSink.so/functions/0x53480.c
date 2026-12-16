// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<ECStopState,void>
// 地址：0x53480
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECState>::shared_ptr<ECStopState, void>(ECStopState*) */

shared_ptr<ECState> * __thiscall
std::shared_ptr<ECState>::shared_ptr<ECStopState,void>
          (shared_ptr<ECState> *this,ECStopState *param_1)

{
  __shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECStopState,void>
            ((__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
