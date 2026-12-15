// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>
// 地址：0xdd8f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>::
_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>
          (deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
           *this,shared_ptr *param_1)

{
  _M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>(this,param_1);
  return;
}
