// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3d86a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::allocator(std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>
   const&) */

allocator * std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
