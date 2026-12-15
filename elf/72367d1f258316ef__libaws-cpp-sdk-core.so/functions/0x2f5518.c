// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::AWSAuthEventStreamV4Signer>
// 地址：0x2f5518
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>>::
     destroy<Aws::Client::AWSAuthEventStreamV4Signer>
               (allocator *param_1,AWSAuthEventStreamV4Signer *param_2)

{
  destroy<Aws::Client::AWSAuthEventStreamV4Signer>(param_1,param_2);
  return;
}
