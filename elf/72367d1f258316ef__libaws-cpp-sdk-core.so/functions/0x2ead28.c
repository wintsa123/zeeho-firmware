// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<aws_cognito_identity_provider_token_pair>
// 地址：0x2ead28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     destroy<aws_cognito_identity_provider_token_pair>
               (StlAllocator *param_1,aws_cognito_identity_provider_token_pair *param_2)

{
  destroy<aws_cognito_identity_provider_token_pair>(param_1,param_2);
  return;
}
