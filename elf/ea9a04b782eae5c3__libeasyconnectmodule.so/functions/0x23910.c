// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo_const*,std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>>,ECSDKFrameWork::ECIconInfo*>
// 地址：0x23910
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

ECIconInfo *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo_const*,std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>>,ECSDKFrameWork::ECIconInfo*>
          (void)

{
  ECIconInfo *pEVar1;

  pEVar1 = __uninit_copy<__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo_const*,std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>>,ECSDKFrameWork::ECIconInfo*>
                     ();
  return pEVar1;
}
