// 功能：通过过程链接表转发对 std::_Rb_tree::_M_erase 的调用。
// 名称：_M_erase
// 地址：0x3de94
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
::_M_erase(_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
           *this,_Rb_tree_node *param_1)

{
  _M_erase(this,param_1);
  return;
}
