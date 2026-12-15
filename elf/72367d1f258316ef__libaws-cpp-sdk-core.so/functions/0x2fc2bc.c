// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x2fc2bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<Aws::Http::Standard::StandardHttpResponse,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
          (void)

{
  __shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
            ();
  return;
}
