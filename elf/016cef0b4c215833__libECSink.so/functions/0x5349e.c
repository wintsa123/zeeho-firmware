// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<ECProbeState,void>
// 地址：0x5349e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<ECState>::shared_ptr<ECProbeState, void>(ECProbeState*) */

shared_ptr<ECState> * __thiscall
std::shared_ptr<ECState>::shared_ptr<ECProbeState,void>
          (shared_ptr<ECState> *this,ECProbeState *param_1)

{
  __shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECProbeState,void>
            ((__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
