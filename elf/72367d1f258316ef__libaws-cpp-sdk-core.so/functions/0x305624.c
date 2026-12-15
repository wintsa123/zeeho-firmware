// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Auth::CredentialsProviderCallbackArgs>
// 地址：0x305624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

CredentialsProviderCallbackArgs *
Aws::Crt::New<Aws::Crt::Auth::CredentialsProviderCallbackArgs>(aws_allocator *param_1)

{
  CredentialsProviderCallbackArgs *pCVar1;

  pCVar1 = New<Aws::Crt::Auth::CredentialsProviderCallbackArgs>(param_1);
  return pCVar1;
}
