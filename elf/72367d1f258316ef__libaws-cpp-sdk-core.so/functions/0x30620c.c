// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Auth::GeneralHTTPCredentialsProvider>
// 地址：0x30620c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::
destroy<Aws::Auth::GeneralHTTPCredentialsProvider>
          (new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider> *this,
          GeneralHTTPCredentialsProvider *param_1)

{
  destroy<Aws::Auth::GeneralHTTPCredentialsProvider>(this,param_1);
  return;
}
