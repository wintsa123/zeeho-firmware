// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3ef4ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::StlAllocator() */

StlAllocator<aws_cognito_identity_provider_token_pair> * __thiscall
Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::StlAllocator
          (StlAllocator<aws_cognito_identity_provider_token_pair> *this)

{
  undefined4 uVar1;

  std::allocator<aws_cognito_identity_provider_token_pair>::allocator
            ((allocator<aws_cognito_identity_provider_token_pair> *)this);
  uVar1 = ApiAllocator();
  *(undefined4 *)this = uVar1;
  return this;
}
