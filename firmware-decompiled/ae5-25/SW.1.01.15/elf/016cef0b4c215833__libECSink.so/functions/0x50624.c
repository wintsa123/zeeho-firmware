// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<OALAudioSink,void>
// 地址：0x50624
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<OALServiceBase, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALAudioSink,
   void>(OALAudioSink*) */

__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALAudioSink,void>
          (__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> *this,OALAudioSink *param_1)

{
  *(OALAudioSink **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSink*>(this + 4,param_1);
  _M_enable_shared_from_this_with<OALAudioSink,OALAudioSink>((OALAudioSink *)this);
  return this;
}
