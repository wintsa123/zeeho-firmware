// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x3e61bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>
   >::destroy<Aws::Auth::InstanceProfileCredentialsProvider>(std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>&,
   Aws::Auth::InstanceProfileCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>>::
     destroy<Aws::Auth::InstanceProfileCredentialsProvider>
               (allocator *param_1,InstanceProfileCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::InstanceProfileCredentialsProvider>::
  destroy<Aws::Auth::InstanceProfileCredentialsProvider>
            ((new_allocator<Aws::Auth::InstanceProfileCredentialsProvider> *)param_1,param_2);
  return;
}
