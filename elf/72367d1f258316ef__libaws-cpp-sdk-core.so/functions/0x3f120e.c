// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0x3f120e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_cognito_identity_provider_token_pair*>::base() const */

undefined4 __thiscall
std::move_iterator<aws_cognito_identity_provider_token_pair*>::base
          (move_iterator<aws_cognito_identity_provider_token_pair*> *this)

{
  return *(undefined4 *)this;
}
