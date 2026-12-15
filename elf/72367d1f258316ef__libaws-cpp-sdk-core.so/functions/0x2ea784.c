// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x2ea784
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpResponse>>::
     construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
               (allocator *param_1,StandardHttpResponse *param_2,shared_ptr *param_3)

{
  construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
            (param_1,param_2,param_3);
  return;
}
