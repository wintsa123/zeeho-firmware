// 功能：通过过程链接表转发对 std::_Rb_tree::find 的调用。
// 名称：find
// 地址：0x23594
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
::find(_Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
       *this,FPCallbackType *param_1)

{
  find(this,param_1);
  return;
}
