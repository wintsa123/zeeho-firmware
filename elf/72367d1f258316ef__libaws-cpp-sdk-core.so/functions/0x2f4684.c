// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Auth::SSOBearerTokenProvider>
// 地址：0x2f4684
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::
construct<Aws::Auth::SSOBearerTokenProvider>
          (new_allocator<Aws::Auth::SSOBearerTokenProvider> *this,SSOBearerTokenProvider *param_1)

{
  construct<Aws::Auth::SSOBearerTokenProvider>(this,param_1);
  return;
}
