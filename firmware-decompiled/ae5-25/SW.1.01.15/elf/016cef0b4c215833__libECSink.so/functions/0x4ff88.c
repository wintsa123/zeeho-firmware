// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<OALVideoSink,void>
// 地址：0x4ff88
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALServiceBase>::shared_ptr<OALVideoSink, void>(OALVideoSink*) */

shared_ptr<OALServiceBase> * __thiscall
std::shared_ptr<OALServiceBase>::shared_ptr<OALVideoSink,void>
          (shared_ptr<OALServiceBase> *this,OALVideoSink *param_1)

{
  __shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALVideoSink,void>
            ((__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
