// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<unsigned_int,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>
// 地址：0x3c6f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<unsigned_int,std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,std::_Select1st<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>>
     ::
     _M_emplace_unique<std::pair<unsigned_int,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>
               (pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<unsigned_int,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>
            (param_1);
  return;
}
