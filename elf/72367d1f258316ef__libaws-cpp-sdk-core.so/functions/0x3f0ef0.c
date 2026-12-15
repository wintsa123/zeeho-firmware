// 功能：逐元素重定位 token_pair 区间：对每个元素执行 __relocate_object_a，返回新存储尾指针。
// 名称：__relocate_a_1<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
// 地址：0x3f0ef0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_cognito_identity_provider_token_pair*
   std::__relocate_a_1<aws_cognito_identity_provider_token_pair*,
   aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >(aws_cognito_identity_provider_token_pair*, aws_cognito_identity_provider_token_pair*,
   aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&) */

aws_cognito_identity_provider_token_pair *
std::
__relocate_a_1<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
          (aws_cognito_identity_provider_token_pair *param_1,
          aws_cognito_identity_provider_token_pair *param_2,
          aws_cognito_identity_provider_token_pair *param_3,StlAllocator *param_4)

{
  aws_cognito_identity_provider_token_pair *paVar1;
  aws_cognito_identity_provider_token_pair *paVar2;
  aws_cognito_identity_provider_token_pair *local_1c;
  aws_cognito_identity_provider_token_pair *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x10) {
    paVar1 = __addressof<aws_cognito_identity_provider_token_pair>(local_14);
    paVar2 = __addressof<aws_cognito_identity_provider_token_pair>(local_1c);
    __relocate_object_a<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
              (paVar1,paVar2,param_4);
    local_14 = local_14 + 0x10;
  }
  return local_14;
}
