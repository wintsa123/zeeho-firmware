// 功能：std::_Rb_tree 析构辅助函数，递归释放自定义协议响应映射的全部节点。
// 名称：_M_erase
// 地址：0x6b014
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned int, std::pair<unsigned int const,
   ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>, std::_Select1st<std::pair<unsigned int
   const, ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*> >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const,
   ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int const,
   ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*> >*) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,std::_Select1st<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>>
::_M_erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,std::_Select1st<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  do {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  } while (p_Var1 != (_Rb_tree_node *)0x0);
  return;
}
