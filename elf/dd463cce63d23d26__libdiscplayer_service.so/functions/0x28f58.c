// 功能：通过过程链接表转发对 std::_Rb_tree::find 的调用。
// 名称：find
// 地址：0x28f58
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
::find(_Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
       *this,DPCallbackType *param_1)

{
  find(this,param_1);
  return;
}
