// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<InternalEventProcess,void>
// 地址：0x5e6aa
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<InternalEventProcess>::shared_ptr<InternalEventProcess,
   void>(InternalEventProcess*) */

shared_ptr<InternalEventProcess> * __thiscall
std::shared_ptr<InternalEventProcess>::shared_ptr<InternalEventProcess,void>
          (shared_ptr<InternalEventProcess> *this,InternalEventProcess *param_1)

{
  __shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<InternalEventProcess,void>
            ((__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
