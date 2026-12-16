// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<aws_cognito_identity_provider_token_pair_const&>
// 地址：0x307070
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_cognito_identity_provider_token_pair *
std::forward<aws_cognito_identity_provider_token_pair_const&>(type *param_1)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = forward<aws_cognito_identity_provider_token_pair_const&>(param_1);
  return paVar1;
}
