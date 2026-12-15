// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3f0b46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_cognito_identity_provider_token_pair*>::move_iterator(aws_cognito_identity_provider_token_pair*)
    */

move_iterator<aws_cognito_identity_provider_token_pair*> * __thiscall
std::move_iterator<aws_cognito_identity_provider_token_pair*>::move_iterator
          (move_iterator<aws_cognito_identity_provider_token_pair*> *this,
          aws_cognito_identity_provider_token_pair *param_1)

{
  *(aws_cognito_identity_provider_token_pair **)this = param_1;
  return this;
}
