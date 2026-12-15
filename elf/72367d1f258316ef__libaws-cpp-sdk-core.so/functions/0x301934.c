// 功能：通过过程链接表转发对 std::vector::_M_data_ptr 的调用。
// 名称：_M_data_ptr<aws_cognito_identity_provider_token_pair>
// 地址：0x301934
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

aws_cognito_identity_provider_token_pair * __thiscall
std::
vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::_M_data_ptr<aws_cognito_identity_provider_token_pair>
          (vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
           *this,aws_cognito_identity_provider_token_pair *param_1)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = _M_data_ptr<aws_cognito_identity_provider_token_pair>(this,param_1);
  return paVar1;
}
