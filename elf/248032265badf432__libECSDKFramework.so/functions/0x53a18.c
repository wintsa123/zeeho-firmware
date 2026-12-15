// 功能：析构 _State_impl 对象。
// 名称：~_State_impl
// 地址：0x53a18
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void
   (ECSDKFrameWork::ECSDKAudioManagerImpl::*)(), ECSDKFrameWork::ECSDKAudioManagerImpl*> >
   >::~_State_impl() */

_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::ECSDKAudioManagerImpl::*)(),ECSDKFrameWork::ECSDKAudioManagerImpl*>>>
* __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::ECSDKAudioManagerImpl::*)(),ECSDKFrameWork::ECSDKAudioManagerImpl*>>>
::~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::ECSDKAudioManagerImpl::*)(),ECSDKFrameWork::ECSDKAudioManagerImpl*>>>
               *this)

{
  *(undefined ***)this = &PTR___State_impl_000a1d18;
  std::thread::_State::~_State((_State *)this);
  operator_delete(this);
  return this;
}
