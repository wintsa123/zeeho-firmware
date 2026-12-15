// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Auth::SSOCredentialsProvider>
// 地址：0x3dc434
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::SSOCredentialsProvider>
   >::construct<Aws::Auth::SSOCredentialsProvider>(std::allocator<Aws::Auth::SSOCredentialsProvider>&,
   Aws::Auth::SSOCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::SSOCredentialsProvider>>::
     construct<Aws::Auth::SSOCredentialsProvider>
               (allocator *param_1,SSOCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::SSOCredentialsProvider>::
  construct<Aws::Auth::SSOCredentialsProvider>
            ((new_allocator<Aws::Auth::SSOCredentialsProvider> *)param_1,param_2);
  return;
}
