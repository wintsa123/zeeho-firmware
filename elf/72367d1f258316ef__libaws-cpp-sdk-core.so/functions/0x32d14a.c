// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x32d14a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::construct<Aws::Http::Standard::StandardHttpResponse,
   std::shared_ptr<Aws::Http::HttpRequest> const&>(Aws::Http::Standard::StandardHttpResponse*,
   std::shared_ptr<Aws::Http::HttpRequest> const&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::
construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
          (new_allocator<Aws::Http::Standard::StandardHttpResponse> *this,
          StandardHttpResponse *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  StandardHttpResponse *this_00;
  shared_ptr<Aws::Http::HttpRequest_const> asStack_18 [12];

  psVar1 = std::forward<std::shared_ptr<Aws::Http::HttpRequest>const&>((type *)param_2);
  std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
            (asStack_18,psVar1);
  this_00 = operator_new(0x4c,param_1);
  Aws::Http::Standard::StandardHttpResponse::StandardHttpResponse(this_00,(shared_ptr *)asStack_18);
  std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_18);
  return;
}
