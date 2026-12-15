// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>
// 地址：0x3e5fc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>
   >::destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>(std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>&,
   Aws::Crt::Auth::Sigv4HttpRequestSigner*) */

void std::allocator_traits<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>::
     destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>
               (allocator *param_1,Sigv4HttpRequestSigner *param_2)

{
  __gnu_cxx::new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::
  destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>
            ((new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> *)param_1,param_2);
  return;
}
