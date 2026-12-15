// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Http::Standard::StandardHttpRequest>
// 地址：0x2fb050
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::
destroy<Aws::Http::Standard::StandardHttpRequest>
          (new_allocator<Aws::Http::Standard::StandardHttpRequest> *this,
          StandardHttpRequest *param_1)

{
  destroy<Aws::Http::Standard::StandardHttpRequest>(this,param_1);
  return;
}
