// 功能：token_pair 区间整体重定位分派：将旧存储元素搬到新存储并返回末端指针。
// 名称：__relocate_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
// 地址：0x3f0b0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_cognito_identity_provider_token_pair*
   std::__relocate_a<aws_cognito_identity_provider_token_pair*,
   aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >(aws_cognito_identity_provider_token_pair*, aws_cognito_identity_provider_token_pair*,
   aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&) */

aws_cognito_identity_provider_token_pair *
std::
__relocate_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
          (aws_cognito_identity_provider_token_pair *param_1,
          aws_cognito_identity_provider_token_pair *param_2,
          aws_cognito_identity_provider_token_pair *param_3,StlAllocator *param_4)

{
  aws_cognito_identity_provider_token_pair *paVar1;
  aws_cognito_identity_provider_token_pair *paVar2;
  aws_cognito_identity_provider_token_pair *paVar3;

  paVar1 = __niter_base<aws_cognito_identity_provider_token_pair*>(param_1);
  paVar2 = __niter_base<aws_cognito_identity_provider_token_pair*>(param_2);
  paVar3 = __niter_base<aws_cognito_identity_provider_token_pair*>(param_3);
  paVar1 = __relocate_a_1<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                     (paVar1,paVar2,paVar3,param_4);
  return paVar1;
}
