// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x303434
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::
construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
          (new_allocator<Aws::Http::Standard::StandardHttpResponse> *this,
          StandardHttpResponse *param_1,shared_ptr *param_2)

{
  construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
            (this,param_1,param_2);
  return;
}
