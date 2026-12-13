// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<OALInputSource,void>
// 地址：0x5000a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALServiceBase>::shared_ptr<OALInputSource, void>(OALInputSource*) */

shared_ptr<OALServiceBase> * __thiscall
std::shared_ptr<OALServiceBase>::shared_ptr<OALInputSource,void>
          (shared_ptr<OALServiceBase> *this,OALInputSource *param_1)

{
  __shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALInputSource,void>
            ((__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
