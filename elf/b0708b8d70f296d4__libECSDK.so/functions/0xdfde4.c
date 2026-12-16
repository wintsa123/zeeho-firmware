// 功能：通过过程链接表转发对 std::_Rb_tree::equal_range 的调用。
// 名称：equal_range
// 地址：0xdfde4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
     ::equal_range(shared_ptr *param_1)

{
  equal_range(param_1);
  return;
}
