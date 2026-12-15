// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Http::Standard::StandardHttpResponse>
// 地址：0x303bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::
destroy<Aws::Http::Standard::StandardHttpResponse>
          (new_allocator<Aws::Http::Standard::StandardHttpResponse> *this,
          StandardHttpResponse *param_1)

{
  destroy<Aws::Http::Standard::StandardHttpResponse>(this,param_1);
  return;
}
