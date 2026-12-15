// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Auth::DefaultAWSCredentialsProviderChain>
// 地址：0x3118bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::
construct<Aws::Auth::DefaultAWSCredentialsProviderChain>
          (new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> *this,
          DefaultAWSCredentialsProviderChain *param_1)

{
  construct<Aws::Auth::DefaultAWSCredentialsProviderChain>(this,param_1);
  return;
}
