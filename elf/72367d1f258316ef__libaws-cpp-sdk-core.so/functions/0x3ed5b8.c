// 功能：创建 IMDS 凭证提供器：获取默认 ClientBootstrap 句柄填入 options，调用 aws_credentials_provider_new_imds，返回包装后的共享指针。
// 名称：CreateCredentialsProviderImds
// 地址：0x3ed5b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderImds(Aws::Crt::Auth::CredentialsProviderImdsConfig
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderImds
          (CredentialsProvider *this,CredentialsProviderImdsConfig *param_1,aws_allocator *param_2)

{
  ClientBootstrap *this_00;
  undefined4 uVar1;
  undefined1 auStack_20 [8];
  undefined4 local_18;

  memset(auStack_20,0,0x18);
  if (*(int *)param_1 == 0) {
    this_00 = (ClientBootstrap *)ApiHandle::GetOrCreateStaticDefaultClientBootstrap();
    local_18 = Io::ClientBootstrap::GetUnderlyingHandle(this_00);
  }
  else {
    local_18 = Io::ClientBootstrap::GetUnderlyingHandle(*(ClientBootstrap **)param_1);
  }
  uVar1 = aws_credentials_provider_new_imds(param_2,auStack_20);
  FUN_003ed3f8(this,uVar1,param_2);
  return this;
}
