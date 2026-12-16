// 功能：通过过程链接表转发对 Aws::MakeUnique 的调用。
// 名称：MakeUnique<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
// 地址：0x2e84e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeUnique<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
          (Aws *this,char *param_1,ClientConfiguration *param_2)

{
  MakeUnique<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
            (this,param_1,param_2);
  return;
}
