// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<InternalCommonEvent,void>
// 地址：0x52738
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<InternalEvent>::shared_ptr<InternalCommonEvent, void>(InternalCommonEvent*) */

shared_ptr<InternalEvent> * __thiscall
std::shared_ptr<InternalEvent>::shared_ptr<InternalCommonEvent,void>
          (shared_ptr<InternalEvent> *this,InternalCommonEvent *param_1)

{
  __shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalCommonEvent,void>
            ((__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
