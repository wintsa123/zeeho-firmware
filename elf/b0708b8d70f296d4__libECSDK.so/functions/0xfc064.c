// 功能：析构 _State_impl 对象。
// 名称：~_State_impl
// 地址：0xfc064
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void (CarbitECSDK::DataService::*)(),
   CarbitECSDK::DataService*> > >::~_State_impl() */

_State_impl<std::thread::_Invoker<std::tuple<void(CarbitECSDK::DataService::*)(),CarbitECSDK::DataService*>>>
* __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(CarbitECSDK::DataService::*)(),CarbitECSDK::DataService*>>>
::~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(CarbitECSDK::DataService::*)(),CarbitECSDK::DataService*>>>
               *this)

{
  *(undefined ***)this = &PTR___State_impl_003222e4;
  _State::~_State((_State *)this);
  operator_delete(this);
  return this;
}
