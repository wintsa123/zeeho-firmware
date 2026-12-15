// 功能：分配并构造 SSO Bearer 令牌提供器共享对象，返回 shared_ptr。
// 名称：MakeShared<Aws::Auth::SSOBearerTokenProvider>
// 地址：0x3afb38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::SSOBearerTokenProvider>
   Aws::MakeShared<Aws::Auth::SSOBearerTokenProvider>(char const*) */

char * Aws::MakeShared<Aws::Auth::SSOBearerTokenProvider>(char *param_1)

{
  allocator<Aws::Auth::SSOBearerTokenProvider> aaStack_c [4];

  std::allocator<Aws::Auth::SSOBearerTokenProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::SSOBearerTokenProvider,std::allocator<Aws::Auth::SSOBearerTokenProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::SSOBearerTokenProvider>::~allocator(aaStack_c);
  return param_1;
}
