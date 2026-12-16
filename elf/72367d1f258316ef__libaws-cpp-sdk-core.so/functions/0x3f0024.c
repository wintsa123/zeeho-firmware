// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_cognito_identity_provider_token_pair_const&>
// 地址：0x3f0024
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_cognito_identity_provider_token_pair const&
   std::forward<aws_cognito_identity_provider_token_pair
   const&>(std::remove_reference<aws_cognito_identity_provider_token_pair const&>::type&) */

aws_cognito_identity_provider_token_pair *
std::forward<aws_cognito_identity_provider_token_pair_const&>(type *param_1)

{
  return (aws_cognito_identity_provider_token_pair *)param_1;
}
