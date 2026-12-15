// 功能：用发起请求的共享指针构造 StandardHttpResponse 并返回其共享指针
// 名称：MakeShared<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x32c404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::Standard::StandardHttpResponse>
   Aws::MakeShared<Aws::Http::Standard::StandardHttpResponse,
   std::shared_ptr<Aws::Http::HttpRequest> const&>(char const*,
   std::shared_ptr<Aws::Http::HttpRequest> const&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
          (Aws *this,char *param_1,shared_ptr *param_2)

{
  allocator<Aws::Http::Standard::StandardHttpResponse> aaStack_c [4];

  std::allocator<Aws::Http::Standard::StandardHttpResponse>::allocator(aaStack_c);
  std::forward<std::shared_ptr<Aws::Http::HttpRequest>const&>((type *)param_2);
  std::
  allocate_shared<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
            ((allocator *)this,(shared_ptr *)aaStack_c);
  std::allocator<Aws::Http::Standard::StandardHttpResponse>::~allocator(aaStack_c);
  return this;
}
