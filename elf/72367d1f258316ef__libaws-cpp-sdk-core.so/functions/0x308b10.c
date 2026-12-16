// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>
// 地址：0x308b10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::
construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>
          (new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> *this,
          Sigv4HttpRequestSigner *param_1)

{
  construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>(this,param_1);
  return;
}
