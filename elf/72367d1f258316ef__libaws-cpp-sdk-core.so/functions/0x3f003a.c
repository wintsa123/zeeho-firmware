// 功能：以 const token_pair 参数在原始存储上拷贝构造 aws_cognito_identity_provider_token_pair 元素。
// 名称：_S_construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
// 地址：0x3f003a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__and_<std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::__construct_helper<aws_cognito_identity_provider_token_pair,
   aws_cognito_identity_provider_token_pair const&>::type>::value, void>::type
   std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::_S_construct<aws_cognito_identity_provider_token_pair,
   aws_cognito_identity_provider_token_pair
   const&>(Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&,
   aws_cognito_identity_provider_token_pair*, aws_cognito_identity_provider_token_pair const&) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     _S_construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
               (StlAllocator *param_1,aws_cognito_identity_provider_token_pair *param_2,
               aws_cognito_identity_provider_token_pair *param_3)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = forward<aws_cognito_identity_provider_token_pair_const&>((type *)param_3);
  __gnu_cxx::new_allocator<aws_cognito_identity_provider_token_pair>::
  construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
            ((new_allocator<aws_cognito_identity_provider_token_pair> *)param_1,param_2,paVar1);
  return;
}
