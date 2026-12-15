// 功能：把 token_pair* 迭代器包成 move_iterator，用于 vector 重新分配时按移动方式遍历。
// 名称：__make_move_if_noexcept_iterator<aws_cognito_identity_provider_token_pair,std::move_iterator<aws_cognito_identity_provider_token_pair*>>
// 地址：0x3f0716
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<aws_cognito_identity_provider_token_pair*>
   std::__make_move_if_noexcept_iterator<aws_cognito_identity_provider_token_pair,
   std::move_iterator<aws_cognito_identity_provider_token_pair*>
   >(aws_cognito_identity_provider_token_pair*) */

undefined4
std::
__make_move_if_noexcept_iterator<aws_cognito_identity_provider_token_pair,std::move_iterator<aws_cognito_identity_provider_token_pair*>>
          (aws_cognito_identity_provider_token_pair *param_1)

{
  undefined4 local_c;

  move_iterator<aws_cognito_identity_provider_token_pair*>::move_iterator
            ((move_iterator<aws_cognito_identity_provider_token_pair*> *)&local_c,param_1);
  return local_c;
}
