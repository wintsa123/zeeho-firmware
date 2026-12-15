// 功能：通过过程链接表转发对 std::_Rb_tree::_M_erase 的调用。
// 名称：_M_erase
// 地址：0xe2650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
::_M_erase(_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
           *this,_Rb_tree_node *param_1)

{
  _M_erase(this,param_1);
  return;
}
