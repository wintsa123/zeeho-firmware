// 功能：析构 CredentialsProvider 对象。
// 名称：~CredentialsProvider
// 地址：0x3ed250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::~CredentialsProvider() */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::~CredentialsProvider(CredentialsProvider *this)

{
  *(undefined ***)this = &PTR__CredentialsProvider_006602c8;
  if (*(int *)(this + 0x10) != 0) {
    aws_credentials_provider_release(*(undefined4 *)(this + 0x10));
    *(undefined4 *)(this + 0x10) = 0;
  }
  ICredentialsProvider::~ICredentialsProvider((ICredentialsProvider *)this);
  return this;
}
