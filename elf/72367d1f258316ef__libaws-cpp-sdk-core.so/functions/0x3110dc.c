// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::~StlAllocator 的调用。
// 名称：~StlAllocator
// 地址：0x3110dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::~StlAllocator
          (StlAllocator<aws_cognito_identity_provider_token_pair> *this)

{
  ~StlAllocator(this);
  return;
}
