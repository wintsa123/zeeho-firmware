// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
// 地址：0xe8b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
          (deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
           *this,shared_ptr *param_1)

{
  _M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>(this,param_1);
  return;
}
