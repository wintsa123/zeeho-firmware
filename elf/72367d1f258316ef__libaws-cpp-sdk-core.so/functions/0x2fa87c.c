// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,void>
// 地址：0x2fa87c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,void>
          (shared_ptr<Aws::Auth::AWSCredentialsProvider> *this,shared_ptr *param_1)

{
  shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,void>(this,param_1);
  return;
}
