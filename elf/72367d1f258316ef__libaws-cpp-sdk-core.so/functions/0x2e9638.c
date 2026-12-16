// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<aws_cognito_identity_provider_token_pair*>,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
// 地址：0x2e9638
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_cognito_identity_provider_token_pair *
std::
__uninitialized_copy_a<std::move_iterator<aws_cognito_identity_provider_token_pair*>,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
          (void)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = __uninitialized_copy_a<std::move_iterator<aws_cognito_identity_provider_token_pair*>,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                     ();
  return paVar1;
}
