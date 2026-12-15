// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<aws_cognito_identity_provider_token_pair>
// 地址：0x2faf78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_cognito_identity_provider_token_pair *
std::__addressof<aws_cognito_identity_provider_token_pair>
          (aws_cognito_identity_provider_token_pair *param_1)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = __addressof<aws_cognito_identity_provider_token_pair>(param_1);
  return paVar1;
}
