// 功能：通过过程链接表转发对 std::__shared_count::__shared_count 的调用。
// 名称：__shared_count<AudioSessionStartWorkItem*>
// 地址：0x4de28
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStartWorkItem*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,AudioSessionStartWorkItem *param_1)

{
  __shared_count<AudioSessionStartWorkItem*>(this,param_1);
  return;
}
