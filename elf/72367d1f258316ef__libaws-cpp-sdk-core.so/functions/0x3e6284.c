// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::ProcessCredentialsProvider>
// 地址：0x3e6284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::ProcessCredentialsProvider>
   >::destroy<Aws::Auth::ProcessCredentialsProvider>(std::allocator<Aws::Auth::ProcessCredentialsProvider>&,
   Aws::Auth::ProcessCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::ProcessCredentialsProvider>>::
     destroy<Aws::Auth::ProcessCredentialsProvider>
               (allocator *param_1,ProcessCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::ProcessCredentialsProvider>::
  destroy<Aws::Auth::ProcessCredentialsProvider>
            ((new_allocator<Aws::Auth::ProcessCredentialsProvider> *)param_1,param_2);
  return;
}
