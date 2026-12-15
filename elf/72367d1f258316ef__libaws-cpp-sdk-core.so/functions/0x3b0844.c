// 功能：分配并构造 CRT SigV4 HTTP 请求签名器共享对象，返回 shared_ptr。
// 名称：MakeShared<Aws::Crt::Auth::Sigv4HttpRequestSigner>
// 地址：0x3b0844
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner>
   Aws::MakeShared<Aws::Crt::Auth::Sigv4HttpRequestSigner>(char const*) */

char * Aws::MakeShared<Aws::Crt::Auth::Sigv4HttpRequestSigner>(char *param_1)

{
  allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> aaStack_c [4];

  std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Crt::Auth::Sigv4HttpRequestSigner,std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>
            ((allocator *)param_1);
  std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::~allocator(aaStack_c);
  return param_1;
}
