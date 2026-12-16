// 功能：释放 DelegateCredentialsProviderCallbackArgs：调用其析构清理委托凭据回调参数，再用 aws_mem_release 归还分配。
// 名称：Delete<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>
// 地址：0x3ee9e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   Aws::Crt::Delete<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>(Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>
               (DelegateCredentialsProviderCallbackArgs *param_1,aws_allocator *param_2)

{
  Auth::DelegateCredentialsProviderCallbackArgs::~DelegateCredentialsProviderCallbackArgs(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
