// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<OALVideoSink,void>
// 地址：0x50336
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<OALServiceBase, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALVideoSink,
   void>(OALVideoSink*) */

__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALVideoSink,void>
          (__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> *this,OALVideoSink *param_1)

{
  *(OALVideoSink **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALVideoSink*>(this + 4,param_1);
  _M_enable_shared_from_this_with<OALVideoSink,OALVideoSink>((OALVideoSink *)this);
  return this;
}
