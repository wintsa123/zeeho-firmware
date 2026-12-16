// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x3dc678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>
   >::construct<Aws::Auth::InstanceProfileCredentialsProvider>(std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>&,
   Aws::Auth::InstanceProfileCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>>::
     construct<Aws::Auth::InstanceProfileCredentialsProvider>
               (allocator *param_1,InstanceProfileCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::InstanceProfileCredentialsProvider>::
  construct<Aws::Auth::InstanceProfileCredentialsProvider>
            ((new_allocator<Aws::Auth::InstanceProfileCredentialsProvider> *)param_1,param_2);
  return;
}
