// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x2f715c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::
construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
          (new_allocator<Aws::Http::Standard::StandardHttpRequest> *this,
          StandardHttpRequest *param_1,URI *param_2,HttpMethod *param_3)

{
  construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            (this,param_1,param_2,param_3);
  return;
}
