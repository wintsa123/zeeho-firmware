// 功能：分配 SSO 凭据客户端并用传入的客户端配置转发构造，返回带 Deleter 的 unique_ptr。
// 名称：MakeUnique<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
// 地址：0x3af7d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::SSOCredentialsClient,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> >
   Aws::MakeUnique<Aws::Internal::SSOCredentialsClient, Aws::Client::ClientConfiguration&>(char
   const*, Aws::Client::ClientConfiguration&) */

Aws * __thiscall
Aws::MakeUnique<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
          (Aws *this,char *param_1,ClientConfiguration *param_2)

{
  ClientConfiguration *pCVar1;
  SSOCredentialsClient *pSVar2;

  pCVar1 = std::forward<Aws::Client::ClientConfiguration&>((type *)param_2);
  pSVar2 = New<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
                     (param_1,pCVar1);
  std::
  unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
  ::unique_ptr<Aws::Deleter<Aws::Internal::SSOCredentialsClient>,void>
            ((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
              *)this,pSVar2);
  return this;
}
