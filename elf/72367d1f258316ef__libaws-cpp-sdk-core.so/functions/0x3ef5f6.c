// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
// 地址：0x3ef5f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (_S_construct({parm#1}, {parm#2}, (forward<aws_cognito_identity_provider_token_pair
   const&>)({parm#3})))
   std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::construct<aws_cognito_identity_provider_token_pair, aws_cognito_identity_provider_token_pair
   const&>(Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&,
   aws_cognito_identity_provider_token_pair*, aws_cognito_identity_provider_token_pair const&) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
               (StlAllocator *param_1,aws_cognito_identity_provider_token_pair *param_2,
               aws_cognito_identity_provider_token_pair *param_3)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = forward<aws_cognito_identity_provider_token_pair_const&>((type *)param_3);
  _S_construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
            (param_1,param_2,paVar1);
  return;
}
