// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
// 地址：0x30a22c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
               (aws_cognito_identity_provider_token_pair *param_1,
               aws_cognito_identity_provider_token_pair *param_2,StlAllocator *param_3)

{
  __relocate_object_a<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
            (param_1,param_2,param_3);
  return;
}
