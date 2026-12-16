// 功能：通过过程链接表转发对 std::_Vector_base::_M_get_Tp_allocator 的调用。
// 名称：_M_get_Tp_allocator
// 地址：0x2e8948
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::_M_get_Tp_allocator
          (_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
           *this)

{
  _M_get_Tp_allocator(this);
  return;
}
