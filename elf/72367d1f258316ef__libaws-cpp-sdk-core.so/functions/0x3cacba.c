// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x3cacba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   >::destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   >(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*) */

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>::
destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
          (new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>> *this,
          shared_ptr *param_1)

{
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)param_1);
  return;
}
