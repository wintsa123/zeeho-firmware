// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>
// 地址：0xe50a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>::
_M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>
          (deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
           *this,shared_ptr *param_1)

{
  _M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>(this,param_1);
  return;
}
