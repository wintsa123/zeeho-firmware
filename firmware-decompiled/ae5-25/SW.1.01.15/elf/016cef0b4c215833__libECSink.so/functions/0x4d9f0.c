// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<OALAudioSource,void>
// 地址：0x4d9f0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALAudioSource,void>
          (__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> *this,OALAudioSource *param_1)

{
  __shared_ptr<OALAudioSource,void>(this,param_1);
  return;
}
