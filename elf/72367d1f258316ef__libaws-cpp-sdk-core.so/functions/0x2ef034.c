// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x2ef034
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>::
destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
          (new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>> *this,
          shared_ptr *param_1)

{
  destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>(this,param_1);
  return;
}
