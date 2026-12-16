// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
// 地址：0x2ff964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
               (StlAllocator *param_1,aws_cognito_identity_provider_token_pair *param_2,
               aws_cognito_identity_provider_token_pair *param_3)

{
  construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
            (param_1,param_2,param_3);
  return;
}
