// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3f0b86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_cognito_identity_provider_token_pair*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<aws_cognito_identity_provider_token_pair*> * __thiscall
std::move_iterator<aws_cognito_identity_provider_token_pair*>::operator++
          (move_iterator<aws_cognito_identity_provider_token_pair*> *this)

{
  *(int *)this = *(int *)this + 0x10;
  return this;
}
