// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::AWSAuthBearerSigner>
// 地址：0x2f96d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthBearerSigner>>::
     destroy<Aws::Client::AWSAuthBearerSigner>(allocator *param_1,AWSAuthBearerSigner *param_2)

{
  destroy<Aws::Client::AWSAuthBearerSigner>(param_1,param_2);
  return;
}
