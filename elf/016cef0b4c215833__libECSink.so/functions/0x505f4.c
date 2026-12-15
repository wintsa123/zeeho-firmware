// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<OALAudioSource,void>
// 地址：0x505f4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<OALServiceBase, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALAudioSource,
   void>(OALAudioSource*) */

__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALAudioSource,void>
          (__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> *this,OALAudioSource *param_1)

{
  *(OALAudioSource **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSource*>(this + 4,param_1);
  _M_enable_shared_from_this_with<OALAudioSource,OALAudioSource>((OALAudioSource *)this);
  return this;
}
