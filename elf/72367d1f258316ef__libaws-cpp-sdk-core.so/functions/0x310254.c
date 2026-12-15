// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Auth::SSOBearerTokenProvider>
// 地址：0x310254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::
destroy<Aws::Auth::SSOBearerTokenProvider>
          (new_allocator<Aws::Auth::SSOBearerTokenProvider> *this,SSOBearerTokenProvider *param_1)

{
  destroy<Aws::Auth::SSOBearerTokenProvider>(this,param_1);
  return;
}
