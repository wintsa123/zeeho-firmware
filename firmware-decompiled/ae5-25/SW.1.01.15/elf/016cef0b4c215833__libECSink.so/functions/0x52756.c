// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<InternalCommonEvent,void>
// 地址：0x52756
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<InternalEvent, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalCommonEvent,
   void>(InternalCommonEvent*) */

__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalCommonEvent,void>
          (__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2> *this,InternalCommonEvent *param_1
          )

{
  *(InternalCommonEvent **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalCommonEvent*>(this + 4,param_1)
  ;
  _M_enable_shared_from_this_with<InternalCommonEvent,InternalCommonEvent>
            ((InternalCommonEvent *)this);
  return this;
}
