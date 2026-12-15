// 功能：构造 CredentialsProvider 对象。
// 名称：CredentialsProvider
// 地址：0x3ed20c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CredentialsProvider(aws_credentials_provider*,
   aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CredentialsProvider
          (CredentialsProvider *this,aws_credentials_provider *param_1,aws_allocator *param_2)

{
  ICredentialsProvider::ICredentialsProvider((ICredentialsProvider *)this);
  *(undefined ***)this = &PTR__CredentialsProvider_006602c8;
  *(aws_allocator **)(this + 0xc) = param_2;
  *(aws_credentials_provider **)(this + 0x10) = param_1;
  return this;
}
