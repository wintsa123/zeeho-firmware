// 功能：通过过程链接表转发对 std::deque::_M_pop_front_aux 的调用。
// 名称：_M_pop_front_aux
// 地址：0xdfee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
::_M_pop_front_aux(deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                   *this)

{
  _M_pop_front_aux(this);
  return;
}
