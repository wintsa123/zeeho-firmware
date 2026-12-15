// 功能：析构 StlAllocator 对象。
// 名称：~StlAllocator
// 地址：0x3eeb36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::~StlAllocator() */

StlAllocator<aws_cognito_identity_provider_token_pair> * __thiscall
Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::~StlAllocator
          (StlAllocator<aws_cognito_identity_provider_token_pair> *this)

{
  std::allocator<aws_cognito_identity_provider_token_pair>::~allocator
            ((allocator<aws_cognito_identity_provider_token_pair> *)this);
  return this;
}
