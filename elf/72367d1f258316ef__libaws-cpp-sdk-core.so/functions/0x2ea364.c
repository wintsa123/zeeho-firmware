// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x2ea364
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<Aws::Http::Standard::StandardHttpRequest,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
          (void)

{
  __shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            ();
  return;
}
