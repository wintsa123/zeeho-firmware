// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<DefaultAES_GCMFactory>
// 地址：0x2ef0ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultAES_GCMFactory>>::construct<DefaultAES_GCMFactory>
               (allocator *param_1,DefaultAES_GCMFactory *param_2)

{
  construct<DefaultAES_GCMFactory>(param_1,param_2);
  return;
}
