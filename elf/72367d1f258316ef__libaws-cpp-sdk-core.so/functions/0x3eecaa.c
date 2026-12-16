// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x3eecaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::push_back(aws_cognito_identity_provider_token_pair const&) */

void __thiscall
std::
vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::push_back(vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
            *this,aws_cognito_identity_provider_token_pair *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 8) == *(int *)(this + 0xc)) {
    uVar1 = end(this);
    _M_realloc_insert<aws_cognito_identity_provider_token_pair_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
    construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
              ((StlAllocator *)this,*(aws_cognito_identity_provider_token_pair **)(this + 8),param_1
              );
    *(int *)(this + 8) = *(int *)(this + 8) + 0x10;
  }
  return;
}
