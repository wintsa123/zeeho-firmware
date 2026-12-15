// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Crt::Auth::CredentialsProvider>
// 地址：0x30ad90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::
shared_ptr<Aws::Crt::Auth::CredentialsProvider>
          (shared_ptr<Aws::Crt::Auth::ICredentialsProvider> *this,shared_ptr *param_1,
          ICredentialsProvider *param_2)

{
  shared_ptr<Aws::Crt::Auth::CredentialsProvider>(this,param_1,param_2);
  return;
}
