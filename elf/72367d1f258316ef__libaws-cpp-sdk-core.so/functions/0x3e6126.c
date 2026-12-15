// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::SSOBearerTokenProvider>
// 地址：0x3e6126
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::SSOBearerTokenProvider>
   >::destroy<Aws::Auth::SSOBearerTokenProvider>(std::allocator<Aws::Auth::SSOBearerTokenProvider>&,
   Aws::Auth::SSOBearerTokenProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::SSOBearerTokenProvider>>::
     destroy<Aws::Auth::SSOBearerTokenProvider>(allocator *param_1,SSOBearerTokenProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::
  destroy<Aws::Auth::SSOBearerTokenProvider>
            ((new_allocator<Aws::Auth::SSOBearerTokenProvider> *)param_1,param_2);
  return;
}
