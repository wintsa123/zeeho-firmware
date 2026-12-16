// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x23d08
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
::vector(vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
         *this,vector *param_1)

{
  vector(this,param_1);
  return;
}
