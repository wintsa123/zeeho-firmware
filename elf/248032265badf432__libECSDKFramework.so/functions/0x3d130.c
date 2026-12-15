// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
// 地址：0x3d130
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
          (vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
           *this,ECOTAUpdateSoftware *param_1)

{
  emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>(this,param_1);
  return;
}
