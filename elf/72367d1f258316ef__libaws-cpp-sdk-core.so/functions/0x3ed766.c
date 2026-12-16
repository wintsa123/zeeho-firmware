// 功能：创建默认链凭证提供器：取默认 ClientBootstrap 与 TLS 句柄填充 chain_default options，调用 aws_credentials_provider_new_chain_default 并包装。
// 名称：CreateCredentialsProviderChainDefault
// 地址：0x3ed766
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderChainDefault(Aws::Crt::Auth::CredentialsProviderChainDefaultConfig
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderChainDefault
          (CredentialsProvider *this,CredentialsProviderChainDefaultConfig *param_1,
          aws_allocator *param_2)

{
  ClientBootstrap *this_00;
  undefined4 uVar1;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 local_1c;

  memset(auStack_28,0,0x20);
  if (*(int *)param_1 == 0) {
    this_00 = (ClientBootstrap *)ApiHandle::GetOrCreateStaticDefaultClientBootstrap();
    local_20 = Io::ClientBootstrap::GetUnderlyingHandle(this_00);
  }
  else {
    local_20 = Io::ClientBootstrap::GetUnderlyingHandle(*(ClientBootstrap **)param_1);
  }
  if (*(int *)(param_1 + 4) == 0) {
    local_1c = 0;
  }
  else {
    local_1c = Io::TlsContext::GetUnderlyingHandle(*(TlsContext **)(param_1 + 4));
  }
  uVar1 = aws_credentials_provider_new_chain_default(param_2,auStack_28);
  FUN_003ed3f8(this,uVar1,param_2);
  return this;
}
