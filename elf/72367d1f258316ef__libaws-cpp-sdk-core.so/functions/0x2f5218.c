// 功能：通过过程链接表转发对 std::allocator_traits::_S_destroy 的调用。
// 名称：_S_destroy<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>,aws_cognito_identity_provider_token_pair>
// 地址：0x2f5218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     _S_destroy<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>,aws_cognito_identity_provider_token_pair>
               (StlAllocator *param_1,aws_cognito_identity_provider_token_pair *param_2,int param_3)

{
  _S_destroy<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>,aws_cognito_identity_provider_token_pair>
            (param_1,param_2,param_3);
  return;
}
