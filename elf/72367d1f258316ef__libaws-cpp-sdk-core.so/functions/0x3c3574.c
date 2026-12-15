// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x3c3574
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >
   >::destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   >(std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*) */

void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>::
     destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
               (allocator *param_1,shared_ptr *param_2)

{
  __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>::
  destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
            ((new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>> *)param_1,param_2);
  return;
}
