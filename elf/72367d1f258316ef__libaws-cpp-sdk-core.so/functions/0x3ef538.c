// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3ef538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<aws_cognito_identity_provider_token_pair>::~allocator() */

allocator<aws_cognito_identity_provider_token_pair> * __thiscall
std::allocator<aws_cognito_identity_provider_token_pair>::~allocator
          (allocator<aws_cognito_identity_provider_token_pair> *this)

{
  __gnu_cxx::new_allocator<aws_cognito_identity_provider_token_pair>::~new_allocator
            ((new_allocator<aws_cognito_identity_provider_token_pair> *)this);
  return this;
}
