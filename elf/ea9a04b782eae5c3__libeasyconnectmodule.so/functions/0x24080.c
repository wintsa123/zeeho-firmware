// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<ECSDKFrameWork::ECIconInfo*>
// 地址：0x24080
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<ECSDKFrameWork::ECIconInfo*>
               (ECIconInfo *param_1,ECIconInfo *param_2)

{
  __destroy<ECSDKFrameWork::ECIconInfo*>(param_1,param_2);
  return;
}
