// 功能：析构 _State_impl 对象。
// 名称：~_State_impl
// 地址：0x121e38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void (*)(void*),
   CarbitECSDK::ECCustomManager*> > >::~_State_impl() */

_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::ECCustomManager*>>> *
__thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::ECCustomManager*>>>::
~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::ECCustomManager*>>>
             *this)

{
  *(undefined ***)this = &PTR___State_impl_00322600;
  _State::~_State((_State *)this);
  operator_delete(this);
  return this;
}
