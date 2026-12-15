// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x508f8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALServiceBase>::shared_ptr(std::shared_ptr<OALServiceBase> const&) */

shared_ptr<OALServiceBase> * __thiscall
std::shared_ptr<OALServiceBase>::shared_ptr(shared_ptr<OALServiceBase> *this,shared_ptr *param_1)

{
  __shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)param_1
            );
  return this;
}
